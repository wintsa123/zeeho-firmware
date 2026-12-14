// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、rtl8733b_get_rx_desc_size、length、RXDESC_SIZE、rtw_sctx_done，使用字符串 "%s%sRTW: %s: c2h buffer is NULL!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ad408
// 地址：0xad408
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000ad408(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_1c;

  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: c2h buffer is NULL!!\n",&_LC0,&_LC0,"process_c2h_event");
    }
  }
  else {
    uVar1 = rtl8733b_get_rx_desc_size();
    if (param_3 < uVar1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: c2h length(%d) is smaller than RXDESC_SIZE(%d)!!\n",&_LC0,&_LC0,
               "process_c2h_event",param_3,uVar1);
      }
    }
    else {
      iVar7 = param_2 + uVar1;
      uVar3 = *(uint *)(param_2 + uVar1);
      uVar5 = uVar3 & 0xff;
      if (uVar5 == 0x10) {
        local_1c = *(int *)(param_1 + 0x44f0) + 0xa2fc;
        rtw_sctx_done(&local_1c);
      }
      else {
        if (uVar5 < 0x11) {
          if (uVar5 == 4) {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
            if (*(int *)(iVar6 + 0x16f0) == 0) {
              if (rtw_drv_log_level < 3) {
                return;
              }
              printk("%s%sRTW: WARN %s,%d: No gotc2h!\n",&_LC0,&_LC0,"C2HTxRPTHandler_8733b",0x1d3);
              return;
            }
            iVar2 = rtw_get_iface_by_id(iVar6,*(undefined1 *)(iVar6 + 0x16ee));
            if (iVar2 == 0) {
              if (rtw_drv_log_level < 3) {
                return;
              }
              printk("%s%sRTW: WARN %s: No adapter!\n",&_LC0,&_LC0,"C2HTxRPTHandler_8733b");
              return;
            }
            iVar6 = rtw_get_stainfo(iVar2 + 0x1360,iVar6 + 0x16e8);
            if (iVar6 != 0) {
              uVar3 = *(uint *)(iVar7 + 4);
              *(uint *)(iVar6 + 0x70c) = (uVar3 & 0xff) << 8 | *(uint *)(param_2 + uVar1) >> 0x18;
              uVar1 = (uVar3 & 0xffffff) >> 8;
              *(uint *)(iVar6 + 0x710) = uVar1;
              *(uint *)(iVar6 + 0x714) = uVar1 + *(int *)(iVar6 + 0x714);
              return;
            }
            if (rtw_drv_log_level < 3) {
              return;
            }
            printk("%s%sRTW: WARN %s: No corresponding sta_info!\n",&_LC0,&_LC0,
                   "C2HTxRPTHandler_8733b");
            return;
          }
          if (uVar5 == 0xd) {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
            rtw_get_bcmc_stainfo(param_1);
            if (*(int *)(iVar6 + 0x16f0) == 0) {
              if (rtw_drv_log_level < 3) {
                return;
              }
              printk("%s%sRTW: WARN %s, %d: No gotc2h!\n",&_LC0,&_LC0,"C2HSPC_STAT_8733b",0x201);
              return;
            }
            iVar2 = rtw_get_iface_by_id(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8),
                                        *(undefined1 *)(iVar6 + 0x16ee));
            if (iVar2 == 0) {
              if (rtw_drv_log_level < 3) {
                return;
              }
              printk("%s%sRTW: WARN %s: No adapter!\n",&_LC0,&_LC0,"C2HSPC_STAT_8733b");
              return;
            }
            iVar2 = rtw_get_stainfo(iVar2 + 0x1360,iVar6 + 0x16e8);
            if (iVar2 != 0) {
              uVar1 = *(uint *)(iVar7 + 4) >> 8 & 0xff00 | (*(uint *)(iVar7 + 4) & 0xffff) >> 8;
              *(uint *)(iVar2 + 0x718) = uVar1;
              *(uint *)(iVar2 + 0x71c) = uVar1 + *(int *)(iVar2 + 0x71c);
              rtw_sctx_done(iVar6 + 0x16f0);
              return;
            }
            if (rtw_drv_log_level < 3) {
              return;
            }
            printk("%s%sRTW: WARN %s: No corresponding sta_info!\n",&_LC0,&_LC0,"C2HSPC_STAT_8733b")
            ;
            return;
          }
        }
        else if (uVar5 == 0xff) {
          if ((uVar3 & 0xffffff) >> 0x10 != 0xf) {
            rtw_halmac_c2h_handle(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
            return;
          }
          if (*(uint *)(iVar7 + 8) >> 0x1e == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 8;
          }
          rtw_ack_tx_done(param_1 + 0x1038,uVar4);
          return;
        }
        c2h_handler(param_1,uVar3 & 0xff,(uVar3 & 0xffff) >> 8,(param_3 - uVar1) - 2 & 0xff,
                    iVar7 + 2);
      }
    }
  }
  return;
}
