// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0001e664
// 地址：0x1e664
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001e664(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"%s","setRsetByUser");
  }
  if (goodocom_shared != (undefined4 *)0x0) {
    *goodocom_shared = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
