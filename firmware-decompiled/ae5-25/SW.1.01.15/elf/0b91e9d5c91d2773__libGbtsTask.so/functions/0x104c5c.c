// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hid_back_down
// 地址：0x104c5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_back_down(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    return;
  }
  iVar2 = ap_is_log_enable();
  iVar3 = 0;
  if ((iVar2 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = __android_log_print(4,&DAT_002fd634,"%s","hid_back_down");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  FUN_00102b58(4,0);
  return;
}
