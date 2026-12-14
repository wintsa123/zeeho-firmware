// 功能：实现 rtl8821cs_recv_hdl：查询、读取或获取所需数据；调用 rtw_halmac_get_rx_desc_size、ATOMIC_READ、rtw_dequeue_recvbuf、rtw_alloc_recvframe、rtw_enqueue_recvbuf_to_head，使用字符串 "%s%sRTW: %s()-%d: RX Warning! rx CRC ERROR !!…"，并访问全局量 LAB_000b5c8e，根据条件分支处理。
// 名称：rtl8821cs_recv_hdl
// 地址：0xb5c60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821cs_recv_hdl(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte in_Q;
  uint in_cpsr;
  int local_2c [2];

  rtw_halmac_get_rx_desc_size(*(undefined4 *)(param_1 + 0x14),local_2c);
  while ((iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar2 != 1 &&
         (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 != 1))) {
    iVar2 = rtw_dequeue_recvbuf();
    if (iVar2 == 0) goto LAB_000b5c8e;
    uVar9 = *(uint *)(iVar2 + 0x18);
    iVar10 = *(int *)(iVar2 + 0x20);
    iVar11 = param_1 + 0x1234;
    do {
      iVar3 = rtw_alloc_recvframe(iVar11);
      if (iVar3 == 0) {
        rtw_enqueue_recvbuf_to_head(iVar2,param_1 + 0x1354);
        return 3;
      }
      rtl8821c_rxdesc2attribute(iVar3 + 0x1c,iVar10);
      iVar4 = rtw_hal_rcr_check(param_1,0x100);
      if ((iVar4 == 0) && (*(char *)(iVar3 + 0x32) != '\0')) {
        if ((*(char *)(param_1 + 0x2af5) == '\0') && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s()-%d: RX Warning! rx CRC ERROR !!\n",&_LC0,&_LC0,"rtl8821cs_recv_hdl",
                 0x229);
        }
        rtw_free_recvframe(iVar3,iVar11);
        break;
      }
      iVar4 = rtw_hal_rcr_check(param_1,0x8000000);
      if (iVar4 == 0) {
        uVar8 = (uint)*(byte *)(iVar3 + 0x1f) + local_2c[0];
      }
      else {
        uVar8 = local_2c[0] + 4 + (uint)*(byte *)(iVar3 + 0x1f);
      }
      uVar8 = uVar8 & 0xff;
      uVar7 = (uint)*(byte *)(iVar3 + 0x20) + (uint)*(ushort *)(iVar3 + 0x1c) + uVar8;
      if ((*(ushort *)(iVar3 + 0x1c) == 0) || (uVar9 < uVar7)) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s()-%d: RX Warning!, pkt_len==0 or pkt_offset(%d)> transfoer_len(%d)\n",
                 &_LC0,&_LC0,"rtl8821cs_recv_hdl",0x238,uVar7,uVar9);
        }
        rtw_free_recvframe(iVar3,iVar11);
        break;
      }
      if (*(short *)(iVar3 + 0x32) == 0) {
        if (*(char *)(iVar3 + 0x5a) == '\0') {
          if ((-1 < *(int *)(param_1 + 0x18)) &&
             (iVar4 = rtw_hal_rcr_check(param_1,0x80000000), iVar4 != 0)) {
            *(short *)(iVar3 + 0x1c) = *(short *)(iVar3 + 0x1c) + -4;
          }
          iVar4 = rtw_os_alloc_recvframe
                            (param_1,iVar3,*(byte *)(iVar3 + 0x20) + uVar8 + iVar10,
                             *(undefined4 *)(iVar2 + 0x2c));
          if (iVar4 == 0) {
            rtw_free_recvframe(iVar3,iVar11);
            break;
          }
          iVar4 = *(int *)(iVar3 + 0xb0);
          uVar5 = iVar4 + (uint)*(ushort *)(iVar3 + 0x1c);
          *(uint *)(iVar3 + 0xb0) = uVar5;
          if (*(uint *)(iVar3 + 0xb4) < uVar5) {
            *(int *)(iVar3 + 0xb0) = iVar4;
          }
          else {
            *(uint *)(iVar3 + 0xa4) = *(int *)(iVar3 + 0xa4) + (uint)*(ushort *)(iVar3 + 0x1c);
          }
          iVar4 = 0;
          if (*(char *)(iVar3 + 0x1e) != '\0') {
            iVar4 = (uVar8 - *(byte *)(iVar3 + 0x1f)) + iVar10;
          }
          pre_recv_entry(iVar3,iVar4);
        }
        else {
          c2h_pre_handler_rtl8821c(param_1,iVar10,uVar9);
          rtw_free_recvframe(iVar3,iVar11);
        }
      }
      else {
        if (((*(char *)(param_1 + 0x2af5) == '\x01') && ((*(uint *)(param_1 + 0x18) & 0x10000) != 0)
            ) && (*(char *)(iVar3 + 0x32) == '\x01')) {
          *(int *)(param_1 + 0x31a8) = *(int *)(param_1 + 0x31a8) + 1;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: crc_err=%d icv_err=%d, skip!\n",&_LC0,&_LC0,"rtl8821cs_recv_hdl",
                 *(undefined1 *)(iVar3 + 0x32),*(undefined1 *)(iVar3 + 0x33));
        }
        rtw_free_recvframe(iVar3,iVar11);
      }
      iVar3 = (uint)((uVar7 & 7) != 0) + (uVar7 >> 3);
      uVar9 = uVar9 + iVar3 * -8;
      iVar10 = iVar10 + iVar3 * 8;
    } while (0 < (int)uVar9);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    rtw_enqueue_recvbuf(iVar2,param_1 + 0x1348);
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s => bDriverStopped or bSurpriseRemoved\n",&_LC0,&_LC0,"rtl8821cs_recv_hdl");
  }
LAB_000b5c8e:
  if ((*(char *)(param_1 + 0x2fc2) != '\0') &&
     (iVar2 = *(int *)(param_1 + 0x14), *(char *)(iVar2 + 0x108) != '\0')) {
    bVar6 = 0;
    do {
      iVar11 = *(int *)(iVar2 + (uint)bVar6 * 4 + 0x104);
      iVar10 = rtw_if_up(iVar11);
      uVar9 = in_cpsr;
      if (((iVar10 == 1) && (*(int *)(iVar11 + 0x133c) != 0)) &&
         ((*(uint *)(iVar11 + 0x2ff0) & 2) == 0)) {
        bVar1 = in_Q | 0xc;
        disableIRQinterrupts();
        uVar7 = *(uint *)(iVar11 + 0x2ff0);
        uVar8 = uVar7 | 1;
        *(uint *)(iVar11 + 0x2ff0) = uVar8;
        uVar9 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        if ((uVar7 & 1) == 0) {
          __napi_schedule(iVar11 + 0x2fe8,uVar8,(uint)bVar1 << 0x1b);
        }
      }
      bVar6 = bVar6 + 1;
      in_cpsr = uVar9;
    } while (bVar6 < *(byte *)(iVar2 + 0x108));
  }
  return 1;
}
