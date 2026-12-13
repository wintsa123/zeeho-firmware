// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_00037274
// 地址：0x37274
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00037274(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_00088cf8,"auto connect type =%d",param_1);
  }
  tid_auto_connect = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00037064(param_1);
  return;
}
