// 功能：功能未能确认；函数体调用了 FUN_0001f4c8。
// 名称：FUN_0001f6d0
// 地址：0x1f6d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f6d0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    FUN_0001f4c8();
    return;
  }
  return;
}
