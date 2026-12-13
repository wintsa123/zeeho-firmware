// 功能：功能未能确认；函数体调用了 FUN_00020d18。
// 名称：FUN_00020dac
// 地址：0x20dac
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020dac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00020d18(param_2,param_3);
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  return;
}
