// 功能：功能未能确认；函数体调用了 FUN_000170c4。
// 名称：FUN_000170d8
// 地址：0x170d8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000170d8(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    FUN_000170c4(param_2);
    param_2 = param_2 + 0x34;
  }
  return;
}
