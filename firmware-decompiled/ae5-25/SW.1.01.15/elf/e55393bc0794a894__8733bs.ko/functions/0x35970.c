// 功能：发送 beacon。
// 名称：send_beacon
// 地址：0x35970
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 send_beacon(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char local_21;

  local_21 = '\0';
  uVar1 = _rtw_get_current_time();
  if ((*(uint *)(param_1 + 0x18) & 0x800000) == 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xb00);
    if (iVar5 != 0) {
      uVar2 = _rtw_get_current_time();
      iVar5 = _rtw_time_after(iVar5,uVar2);
      if (iVar5 != 0) {
        return 1;
      }
    }
    rtw_hal_set_hwreg(param_1,0x16,0);
    rtw_hal_set_hwreg(param_1,0x41,0);
    iVar5 = 0;
    iVar6 = 0;
    do {
      issue_beacon(param_1,100);
      iVar6 = iVar6 + 1;
      while( true ) {
        rtw_yield_os();
        rtw_hal_get_hwreg(param_1,0x16,&local_21);
        iVar5 = iVar5 + 1;
        if (iVar5 % 10 == 0) break;
        if (local_21 != '\0') goto LAB_00035a48;
        iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar3 == 1) || (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) break;
      }
      bVar7 = iVar6 == 99;
      if (iVar6 < 100) {
        bVar7 = local_21 == '\0';
      }
    } while (((bVar7) && (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar3 != 1)) &&
            (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 != 1));
LAB_00035a48:
    iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (iVar3 == 1) {
      uVar2 = 0;
    }
    else {
      iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
      if (iVar3 == 1) {
        uVar2 = 0;
      }
      else if (local_21 == '\0') {
        if (rtw_drv_log_level < 4) {
          uVar2 = 0;
        }
        else {
          uVar1 = _rtw_get_passing_time_ms(uVar1);
          printk("%s%sRTW: %s fail! %u ms\n",&_LC1,&_LC1,"send_beacon",uVar1);
          uVar2 = 0;
        }
      }
      else {
        uVar4 = _rtw_get_passing_time_ms(uVar1);
        uVar2 = 1;
        if ((100 < uVar4 || 3 < iVar6) && (uVar2 = 1, 3 < rtw_drv_log_level)) {
          uVar1 = _rtw_get_passing_time_ms(uVar1);
          printk("%s%sRTW: %s success, issue:%d, poll:%d, %u ms\n",&_LC1,&_LC1,"send_beacon",iVar6,
                 iVar5,uVar1);
          uVar2 = 1;
        }
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
