// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00014f84、FUN_00009e02，使用字符串 "new[] failed to allocate %zu bytes"，根据条件分支处理。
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
