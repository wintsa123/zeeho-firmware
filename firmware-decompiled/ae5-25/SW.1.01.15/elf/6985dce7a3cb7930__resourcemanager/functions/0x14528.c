// 功能：功能未能确认；函数体调用了 FUN_000144e8。
// 名称：FUN_00014528
// 地址：0x14528
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00014528(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_000144e8(param_2,param_3);
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
  }
  return;
}
