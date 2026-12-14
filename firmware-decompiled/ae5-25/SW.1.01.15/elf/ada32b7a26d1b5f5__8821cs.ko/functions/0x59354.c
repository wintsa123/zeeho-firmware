// 功能：实现 rtw_xmit：处理相关业务逻辑；调用 _rtw_get_current_time、_rtw_time_after、rtw_linked_check、rtw_alloc_xmitframe、_rtw_get_passing_time_ms，使用字符串 "%s%sRTW: DBG_TX_DROP_FRAME %s no more pxmitfr…"，并访问全局量 DAT_001c3a68，根据条件分支处理。
// 名称：rtw_xmit
// 地址：0x59354
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_xmit(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int **local_38 [2];
  int *local_30 [3];

  iVar6 = param_1 + 0x1098;
  iVar7 = *param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xb04);
  if (iVar5 != 0) {
    uVar1 = _rtw_get_current_time();
    iVar5 = _rtw_time_after(iVar5,uVar1);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
  }
  iVar5 = rtw_linked_check(param_1);
  if ((iVar5 == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (DAT_001c3a68 == 0) {
      DAT_001c3a68 = _rtw_get_current_time();
    }
    piVar2 = (int *)rtw_alloc_xmitframe(iVar6,param_3);
    iVar5 = _rtw_get_passing_time_ms(DAT_001c3a68);
    if (2000 < iVar5) {
      if ((DAT_001c3a6c != (int **)0x0) && (3 < rtw_drv_log_level)) {
        local_38[0] = DAT_001c3a6c;
        printk("%s%sRTW: DBG_TX_DROP_FRAME %s no more pxmitframe, drop_cnt:%u\n",&_LC1,&_LC1,
               "rtw_xmit");
      }
      DAT_001c3a68 = _rtw_get_current_time();
      DAT_001c3a6c = (int **)0x0;
    }
    if (piVar2 == (int *)0x0) {
      DAT_001c3a6c = (int **)((int)DAT_001c3a6c + 1);
      uVar1 = 0xffffffff;
    }
    else if ((((*(uint *)(param_1 + 0x18) & 0x28) == 0) ||
             (*(int *)(*(int *)(param_1 + 0x46a4) + 0x1f0) == 0)) ||
            (iVar5 = rtw_br_client_tx(param_1,param_2), iVar5 != -1)) {
      if ((*(int *)(param_1 + 0x24) == 0) || (*(short *)(iVar7 + 0x94) == -0x7178)) {
        if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
          local_38[0] = local_30;
          iVar5 = rtw_ap_addr_resolve(param_1,param_3,piVar2,*param_2);
          if (iVar5 == 9) {
            return 1;
          }
          if (iVar5 == 0) {
            return 0xffffffff;
          }
          iVar7 = rtw_is_list_empty(local_30);
          if (iVar7 == 0) {
            piVar3 = local_30[0];
            while (iVar7 = rtw_end_of_queue_search(local_30,piVar3), iVar7 == 0) {
              piVar8 = (int *)*piVar3;
              piVar4 = (int *)piVar3[1];
              piVar8[1] = (int)piVar4;
              *piVar4 = (int)piVar8;
              *piVar3 = (int)piVar3;
              piVar3[1] = (int)piVar3;
              if (iVar5 == 10) {
                iVar7 = rtw_is_list_empty(local_30);
                if (iVar7 == 0) {
                  iVar7 = rtw_os_pkt_copy(*param_2);
                  piVar3[0x33] = iVar7;
                }
                else {
                  piVar3[0x33] = piVar2[0x33];
                  piVar2[0x33] = 0;
                  iVar7 = piVar3[0x33];
                }
                if (iVar7 != 0) goto LAB_00059510;
                if ((*(byte *)((int)piVar2 + 0x4b) & 1) != 0) {
                  iVar5 = 1;
                }
LAB_0005954c:
                rtw_free_xmitframe(iVar6,piVar3);
              }
              else {
                iVar7 = rtw_os_pkt_copy(*param_2);
                piVar3[0x33] = iVar7;
                if (iVar7 == 0) goto LAB_0005954c;
LAB_00059510:
                rtw_xmit_posthandle(param_1,piVar3,iVar7);
              }
              piVar3 = piVar8;
            }
          }
          if (iVar5 == 10) {
            rtw_free_xmitframe(iVar6,piVar2);
            return 0;
          }
        }
        piVar2[0x33] = 0;
        uVar1 = rtw_xmit_posthandle(param_1,piVar2,*param_2);
      }
      else {
        piVar2[0x33] = *param_2;
        piVar3 = (int *)piVar2[1];
        iVar5 = *piVar2;
        *(int **)(iVar5 + 4) = piVar3;
        *piVar3 = iVar5;
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        *(int *)(((uint)local_38 & 0xffffe000) + 4) =
             *(int *)(((uint)local_38 & 0xffffe000) + 4) + 0x200;
        rtw_list_insert_tail(piVar2,param_1 + 0x121c);
        __local_bh_enable_ip(0x5943c,0x200);
        uVar1 = 1;
      }
    }
    else {
      rtw_free_xmitframe(iVar6,piVar2);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
