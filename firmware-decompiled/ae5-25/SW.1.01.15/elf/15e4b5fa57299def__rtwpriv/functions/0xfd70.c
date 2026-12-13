// 功能：功能未能确认；函数体调用了 FUN_00009e02。
// 名称：FUN_0000fd70
// 地址：0xfd70
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000fd70(undefined4 param_1)

{
  int iVar1;

  iVar1 = thunk_FUN_00014f84();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00009e02("new[] failed to allocate %zu bytes",param_1);
  }
  return;
}
