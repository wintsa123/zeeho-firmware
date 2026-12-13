// 功能：功能未能确认；函数体调用了 FUN_0001987e。
// 名称：FUN_00019892
// 地址：0x19892
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00019892(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    FUN_0001987e(param_2);
    param_2 = param_2 + 0x1c;
  }
  return;
}
