// 功能：功能未能确认；函数体调用了 FUN_00016e3a。
// 名称：FUN_00016e54
// 地址：0x16e54
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00016e54(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    FUN_00016e3a(param_2);
    param_2 = param_2 + 0x2c;
  }
  return;
}
