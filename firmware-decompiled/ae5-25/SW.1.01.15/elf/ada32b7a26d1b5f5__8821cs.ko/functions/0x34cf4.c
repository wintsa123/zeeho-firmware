// 功能：实现 issue_del_ba_ex：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_rfctl_is_tx_blocked_by_ch_waiting、FUN_00031766、ATOMIC_READ、rtw_msleep_os，使用字符串 ", acked"，并访问全局量 LAB_00034d30，根据条件分支处理。
// 名称：issue_del_ba_ex
// 地址：0x34cf4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int issue_del_ba_ex(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                   undefined1 param_5,int param_6,int param_7)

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
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;

  uVar7 = _rtw_get_current_time();
  iVar8 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  iVar12 = 0;
  if (iVar8 == 0) {
    iVar8 = 0;
LAB_00034d30:
    do {
      iVar9 = FUN_00031766(param_1,param_2,2,param_3,0,param_4,param_5,0 < param_7);
      iVar8 = iVar8 + 1;
      iVar12 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar12 == 1) || (iVar12 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar12 == 1)) {
LAB_00034d98:
        iVar12 = 0;
        if (iVar9 != 0) {
          iVar12 = 1;
        }
        goto LAB_00034d9e;
      }
      if (iVar9 == 0 && (iVar8 < param_6 && 0 < param_7)) {
        rtw_msleep_os(param_7);
        goto LAB_00034d30;
      }
      if (param_6 <= iVar8) goto LAB_00034d98;
    } while (param_7 == 0 || iVar9 == 0);
    iVar12 = 1;
LAB_00034d9e:
    if ((param_6 != 0 && param_7 != 0) && (3 < rtw_drv_log_level)) {
      uVar10 = *(undefined4 *)(param_1 + 0x46a4);
      uVar1 = *param_2;
      uVar2 = param_2[1];
      uVar5 = param_2[2];
      uVar3 = param_2[3];
      uVar6 = param_2[4];
      uVar4 = param_2[5];
      pcVar11 = ", acked";
      if (iVar12 == 0) {
        pcVar11 = "";
      }
      uVar7 = _rtw_get_passing_time_ms(uVar7);
      printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x reason=%u, tid=%u, initiator=%u%s, %d/%d in %u ms\n"
             ,&_LC1,&_LC1,"issue_del_ba_ex",uVar10,uVar1,uVar2,uVar5,uVar3,uVar6,uVar4,param_4,
             param_3,param_5,pcVar11,iVar8,param_6,uVar7);
    }
  }
  return iVar12;
}
