// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hid_back_click
// 地址：0x104ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_back_click(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(_FUN_00104b34 + 0x104aca + FUN_00104b34);
  iVar3 = *piVar4;
  if (DAT_0047a838 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s","hid_back_click");
    }
    iVar1 = FUN_00102b58(4,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00102b58(0,0,0);
      uVar2 = (uint)(iVar1 != 0);
    }
    else {
      uVar2 = 1;
    }
  }
  if (iVar3 != *piVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
