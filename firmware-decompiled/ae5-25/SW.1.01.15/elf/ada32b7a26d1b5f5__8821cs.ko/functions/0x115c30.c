// 功能：实现 SetPacketTx：设置、写入或发送数据；调用 _rtw_memcpy、rtw_get_stainfo、rtw_get_bcmc_stainfo、printk、dbg_rtw_mfree，使用字符串 "%s%sRTW: %s:psta = NULL !! "，并访问全局量 LAB_00115ffc，按多分支选择处理路径。
// 名称：SetPacketTx
// 地址：0x115c30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetPacketTx(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;

  if (*(char *)(param_1 + 0x3088) != '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x3090) = 0;
  *(undefined1 *)(param_1 + 0x3088) = 0;
  *(undefined4 *)(param_1 + 0x307c) = 0;
  iVar11 = param_1 + 0x30e1;
  _rtw_memcpy(iVar11,param_1 + 0x47c8,6);
  _rtw_memcpy(param_1 + 0x30e7,iVar11,6);
  _rtw_memcpy(param_1 + 0x30ed,param_1 + 0x30db,6);
  if ((*(byte *)(param_1 + 0x30ed) & 1) == 0) {
    uVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
    *(undefined4 *)(param_1 + 0x310c) = uVar2;
  }
  else {
    uVar2 = rtw_get_bcmc_stainfo(param_1);
    *(undefined4 *)(param_1 + 0x310c) = uVar2;
  }
  if (*(int *)(param_1 + 0x310c) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s:psta = NULL !!\n",&_LC85,&_LC85,"SetPacketTx");
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x30d9) = *(undefined1 *)(*(int *)(param_1 + 0x310c) + 0x20);
    *(undefined1 *)(param_1 + 0x3107) = 0;
    iVar9 = (uint)*(ushort *)(param_1 + 0x30a4) + *(int *)(param_1 + 0x30a8);
    *(int *)(param_1 + 0x30ac) = iVar9;
    if (*(int *)(param_1 + 0x3188) != 0) {
      dbg_rtw_mfree(*(int *)(param_1 + 0x3188),*(undefined4 *)(param_1 + 0x3190),1,"SetPacketTx",
                    0x792);
    }
    *(int *)(param_1 + 0x3194) = iVar9;
    *(int *)(param_1 + 0x3190) = iVar9 + 0x200;
    iVar3 = dbg_rtw_zmalloc(iVar9 + 0x200,1,"SetPacketTx",0x795);
    *(int *)(param_1 + 0x3188) = iVar3;
    if (iVar3 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: malloc(%d) fail!!\n",&_LC85,&_LC85,"SetPacketTx",
               *(undefined4 *)(param_1 + 0x3190));
      }
    }
    else {
      puVar5 = (ushort *)(iVar3 + 0x1ffU & 0xfffffe00);
      *(ushort **)(param_1 + 0x318c) = puVar5;
      _rtw_memset(param_1 + 0x3158,0,0x30);
      if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
        rtl8821c_prepare_mp_txdesc(param_1,param_1 + 0x305c);
      }
      uVar1 = *puVar5;
      *puVar5 = uVar1 & 0xff03;
      *puVar5 = uVar1 & 0xff03 | (ushort)*(byte *)(param_1 + 0x3099);
      _rtw_memcpy(puVar5 + 2,param_1 + 0x30db,6);
      _rtw_memcpy(puVar5 + 5,iVar11,6);
      _rtw_memcpy(puVar5 + 8,param_1 + 0x109,6);
      uVar12 = (uint)*(ushort *)(param_1 + 0x30a4);
      iVar11 = (int)puVar5 + uVar12;
      if (*(char *)(param_1 + 0x3fed) == '\x01') {
        _rtw_memcpy(iVar11,param_1 + 0x37e5,iVar9 - uVar12);
      }
      else {
        switch(*(undefined1 *)(param_1 + 0x3094)) {
        case 0:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx 0x00 payload!\n",&_LC85,&_LC85);
          }
          _rtw_memset(iVar11,0,iVar9 - uVar12);
          break;
        case 1:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx 0xa5 payload!\n",&_LC85,&_LC85);
          }
          _rtw_memset(iVar11,0xa5,iVar9 - uVar12);
          break;
        case 2:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx 0x5a payload!\n",&_LC85,&_LC85);
          }
          _rtw_memset(iVar11,0x5a,iVar9 - uVar12);
          break;
        case 3:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx 0xff payload!\n",&_LC85,&_LC85);
          }
          _rtw_memset(iVar11,0xff,iVar9 - uVar12);
          break;
        case 4:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx PRBS9 payload!\n",&_LC85,&_LC85);
          }
          uVar4 = 0;
          do {
            puVar10 = (undefined1 *)((uVar4 - 1) + iVar11);
            uVar6 = 2;
            iVar3 = 0;
            uVar8 = uVar4;
            while( true ) {
              uVar6 = (uVar6 & 0x1f) >> 4 ^ uVar6 >> 8 | (uVar6 & 0xff) << 1;
              if (4 < rtw_drv_log_level) {
                printk("%s%sRTW: %x ",&_LC85,&_LC85,uVar6);
              }
              puVar10 = puVar10 + 1;
              *puVar10 = (char)uVar6;
              if (uVar6 == 2) {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: payload repetition period is %d , end %d\n",&_LC85,&_LC85,iVar3,
                         uVar4);
                }
                uVar4 = iVar3 + uVar4;
                goto LAB_00115ffc;
              }
              if (iVar9 - uVar12 <= uVar8) break;
              iVar3 = iVar3 + 1;
              uVar8 = uVar8 + 1;
            }
            uVar4 = uVar8 + uVar4;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW:  repetition period payload end curr ptr %d\n",&_LC85,&_LC85,uVar8);
            }
LAB_00115ffc:
          } while (uVar4 <= iVar9 - uVar12);
          break;
        case 5:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: MP packet tx default random payload!\n",&_LC85,&_LC85);
          }
          if (iVar9 - uVar12 != 0) {
            pcVar7 = (char *)(iVar11 + -1);
            do {
              uVar4 = rtw_random32();
              pcVar7 = pcVar7 + 1;
              *pcVar7 = (char)uVar4 + (char)(uVar4 / 0xff);
            } while ((char *)((iVar9 - uVar12) + -1 + iVar11) != pcVar7);
          }
          break;
        default:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: Config payload type default use 0x%x\n!",&_LC85,&_LC85);
          }
          _rtw_memset(iVar11,*(undefined1 *)(param_1 + 0x3094),iVar9 - uVar12);
        }
      }
      uVar12 = kthread_create_on_node
                         (mp_xmit_packet_thread,param_1 + 0x305c,0xffffffff,"RTW_MP_THREAD");
      if (uVar12 < 0xfffff001) {
        wake_up_process();
        *(uint *)(param_1 + 0x3198) = uVar12;
      }
      else {
        *(uint *)(param_1 + 0x3198) = uVar12;
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR Create PktTx Thread Fail !!!!!\n",&_LC85,&_LC85);
        }
        *(undefined4 *)(param_1 + 0x3198) = 0;
      }
      _rtw_write32(param_1,0x508,0xa422);
      rtw_hal_write_bbreg(param_1,0x458,0xffffffff,0);
      rtw_hal_write_bbreg(param_1,0x460,0xffff,0);
      if (3 < rtw_drv_log_level) {
        uVar2 = rtw_hal_read_bbreg(param_1,0x460,0xffffffff);
        printk("%s%sRTW: %s()!!!!! 0x460 = 0x%x\n",&_LC85,&_LC85,"Rtw_MPSetMacTxEDCA",uVar2);
      }
    }
  }
  return;
}
