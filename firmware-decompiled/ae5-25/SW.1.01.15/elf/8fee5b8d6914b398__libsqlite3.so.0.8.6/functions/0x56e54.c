// 功能：功能未能确认；函数体调用了 FUN_00056e10。
// 名称：FUN_00056e54
// 地址：0x56e54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056e54(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_00056e10();
    return 0;
  }
  return 0;
}
