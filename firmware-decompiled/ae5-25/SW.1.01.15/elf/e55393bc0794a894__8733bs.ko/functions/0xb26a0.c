// 功能：实现 sd_int_dpc：处理相关业务逻辑；调用 del_timer、_rtw_read8、queue_work_on、_rtw_read32、_rtw_write32，使用字符串 "%s%sRTW: %s: SDIO_HISR_TXERR (0x%08x) "，并访问全局量 LAB_000b27da，根据条件分支处理。
// 名称：sd_int_dpc
// 地址：0xb26a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sd_int_dpc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort local_2a [3];

  iVar6 = *(int *)(param_1 + 0x44f0);
  if ((*(uint *)(iVar6 + 0xa328) & 0x40000) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    del_timer(iVar1 + 0xbd0);
    _rtw_read8(param_1,0x10250038);
    queue_work_on(1,system_wq,iVar1 + 0xb9c);
  }
  if ((*(uint *)(iVar6 + 0xa328) & 4) != 0) {
    uVar3 = _rtw_read32(param_1,0x210);
    _rtw_write32(param_1,0x210,uVar3);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: SDIO_HISR_TXERR (0x%08x)\n",&_LC0,&_LC0,"sd_int_dpc",uVar3);
    }
  }
  if (((*(uint *)(iVar6 + 0xa328) & 0x40) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s: SDIO_HISR_TXBCNOK\n",&_LC0,&_LC0,"sd_int_dpc");
  }
  if ((*(uint *)(iVar6 + 0xa328) & 0x80) == 0) {
LAB_000b27da:
    if ((*(uint *)(iVar6 + 0xa328) & 0x20) != 0) {
      if (rtw_drv_log_level < 4) goto LAB_000b27f4;
      printk("%s%sRTW: %s: Rx Overflow\n",&_LC0,&_LC0,"sd_int_dpc");
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: SDIO_HISR_TXBCNERR\n",&_LC0,&_LC0,"sd_int_dpc");
      goto LAB_000b27da;
    }
    if ((*(uint *)(iVar6 + 0xa328) & 0x20) != 0) goto LAB_000b27f4;
  }
  if (((*(uint *)(iVar6 + 0xa328) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s: Rx Error\n",&_LC0,&_LC0,"sd_int_dpc");
  }
LAB_000b27f4:
  if (((*(uint *)(iVar6 + 0xa328) & 1) != 0) &&
     ((iVar1 = ex_hal_sdio_multi_if_bus_available(param_1), iVar1 != 0 ||
      ((*(uint *)(iVar6 + 0xa328) & 0x100) != 0)))) {
    *(uint *)(iVar6 + 0xa328) = *(uint *)(iVar6 + 0xa328) ^ 1;
    local_2a[0] = *(ushort *)(iVar6 + 0xa330);
    uVar4 = (uint)local_2a[0];
    if (uVar4 != 0) {
      iVar6 = 0;
      iVar1 = param_1 + 0x12f0;
      do {
        if (0x4000 < uVar4) {
          if (rtw_drv_log_level < 2) {
            return;
          }
          printk("%s%sRTW: ERROR %s : rx drop for invalid len %d\n",&_LC0,&_LC0,"sd_int_dpc",uVar4);
          break;
        }
        iVar9 = *(int *)(param_1 + 0x14);
        iVar5 = (uint)((uVar4 & 3) != 0) + (uVar4 >> 2);
        iVar8 = iVar5 * 4;
        uVar7 = *(uint *)(iVar9 + 0xd5c);
        if (uVar7 < (uint)(iVar5 * 4)) {
          iVar8 = __aeabi_uidiv((uVar7 - 1) + iVar8,uVar7);
          iVar8 = uVar7 * iVar8;
        }
        iVar5 = rtw_dequeue_recvbuf(iVar1);
        if (iVar5 == 0) {
LAB_000b289e:
          iVar6 = iVar6 + 1;
          if (9 < iVar6) {
            iVar8 = *(int *)(param_1 + 0x14);
            uVar4 = local_2a[0] & 3;
            if ((local_2a[0] & 3) != 0) {
              uVar4 = 1;
            }
            iVar9 = uVar4 + (local_2a[0] >> 2);
            iVar5 = iVar9 * 4;
            uVar4 = *(uint *)(iVar8 + 0xd5c);
            if (uVar4 < (uint)(iVar9 * 4)) {
              iVar5 = __aeabi_uidiv((uVar4 - 1) + iVar5,uVar4);
              iVar5 = uVar4 * iVar5;
            }
            iVar9 = _rtw_zmalloc(iVar5);
            if (iVar9 != 0) {
              iVar8 = rtl8733bs_read_port(iVar8,iVar5,iVar9);
              if (iVar8 != 0) {
                _rtw_mfree(iVar9,iVar5);
                iVar6 = 0;
                goto LAB_000b28b6;
              }
              if (1 < rtw_drv_log_level) {
                printk("%s%sRTW: ERROR %s: read port FAIL!\n",&_LC0,&_LC0,"sdio_recv_and_drop");
              }
              _rtw_mfree(iVar9,iVar5);
            }
            break;
          }
          iVar8 = ex_hal_sdio_multi_if_bus_available(param_1);
          if (iVar8 == 0) goto LAB_000b28b6;
          rtw_msleep_os(1);
        }
        else {
          iVar2 = rtl8733bs_alloc_recvbuf_skb(iVar5,iVar8);
          if (iVar2 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: alloc_skb fail! alloc=%d read=%d\n",&_LC0,&_LC0,
                     "sd_recv_rxfifo",iVar8,uVar4);
            }
            rtw_enqueue_recvbuf(iVar5,iVar1);
            goto LAB_000b289e;
          }
          uVar3 = skb_put(iVar2,uVar4);
          iVar8 = rtl8733bs_read_port(iVar9,iVar8,uVar3);
          if (iVar8 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: read port FAIL!\n",&_LC0,&_LC0,"sd_recv_rxfifo");
            }
            rtl8733bs_free_recvbuf_skb(iVar5);
            rtw_enqueue_recvbuf(iVar5,iVar1);
            goto LAB_000b289e;
          }
          *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar2 + 0x54);
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar2 + 0xa4);
          *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar2 + 0xa8);
          *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar2 + 0x9c);
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar2 + 0xa0);
          rtl8733bs_rxhandler(param_1,iVar5);
LAB_000b28b6:
          iVar8 = ex_hal_sdio_multi_if_bus_available(param_1);
          if (iVar8 == 0) break;
          local_2a[0] = 0;
          rtl8733bs_get_interrupt(param_1,0,local_2a);
        }
        uVar4 = (uint)local_2a[0];
      } while (uVar4 != 0);
      if ((iVar6 == 10) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s: exit because recv failed more than 10 times!\n",&_LC0,&_LC0,
               "sd_int_dpc");
      }
    }
  }
  return;
}
