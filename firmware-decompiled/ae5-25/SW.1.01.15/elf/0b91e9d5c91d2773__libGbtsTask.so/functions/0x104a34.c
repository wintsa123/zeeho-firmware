// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hid_home_click
// 地址：0x104a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_home_click(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","hid_home_click");
    }
    iVar2 = FUN_00102b58(2,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00102b58(0,0,0);
      uVar3 = (uint)(iVar2 != 0);
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
