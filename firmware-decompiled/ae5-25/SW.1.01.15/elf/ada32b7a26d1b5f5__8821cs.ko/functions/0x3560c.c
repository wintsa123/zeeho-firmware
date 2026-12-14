// 功能：实现 issue_action_SM_PS_wait_ack：执行同步、等待或加解锁操作；调用 _rtw_get_current_time、rtw_rfctl_is_tx_blocked_by_ch_waiting、_issue_action_SM_PS、ATOMIC_READ、_rtw_get_passing_time_ms，使用字符串 "%s%sRTW: %s(%s), %s , %d/%d in %u ms "，并访问全局量 LAB_0003563c，根据条件分支处理。
// 名称：issue_action_SM_PS_wait_ack
// 地址：0x3560c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
issue_action_SM_PS_wait_ack
          (int param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;

  uVar7 = _rtw_get_current_time();
  iVar8 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  uVar11 = 0;
  if (iVar8 == 0) {
    iVar8 = 0;
LAB_0003563c:
    do {
      iVar9 = _issue_action_SM_PS(param_1,param_2,param_3,0 < param_5);
      iVar8 = iVar8 + 1;
      iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar10 == 1) || (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 == 1)) {
LAB_0003569c:
        if (iVar9 != 0) {
          return 1;
        }
        if (param_4 == 0 || param_5 == 0) {
          return 0;
        }
        if (param_2 == (undefined1 *)0x0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          uVar11 = *(undefined4 *)(param_1 + 0x46a4);
          uVar7 = _rtw_get_passing_time_ms(uVar7);
          printk("%s%sRTW: %s(%s), %s , %d/%d in %u ms\n",&_LC1,&_LC1,"issue_action_SM_PS_wait_ack",
                 uVar11,&_LC1,iVar8,param_4,uVar7);
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        uVar11 = *(undefined4 *)(param_1 + 0x46a4);
        uVar1 = *param_2;
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar4 = param_2[3];
        uVar5 = param_2[4];
        uVar6 = param_2[5];
        uVar7 = _rtw_get_passing_time_ms(uVar7);
        printk("%s%sRTW: %s(%s) to %02x:%02x:%02x:%02x:%02x:%02x, %s , %d/%d in %u ms\n",&_LC1,&_LC1
               ,"issue_action_SM_PS_wait_ack",uVar11,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,&_LC1,iVar8
               ,param_4,uVar7);
        return 0;
      }
      if (iVar9 == 0 && (iVar8 < param_4 && 0 < param_5)) {
        rtw_msleep_os(param_5);
        goto LAB_0003563c;
      }
      if (param_4 <= iVar8) goto LAB_0003569c;
    } while (param_5 == 0 || iVar9 == 0);
    uVar11 = 1;
  }
  return uVar11;
}
