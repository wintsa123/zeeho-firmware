// 功能：功能未能确认；函数体调用了 FUN_00017a0c、FUN_00016e3a。
// 名称：FUN_00017aa0
// 地址：0x17aa0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017aa0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00017a0c(param_2,param_3);
    FUN_00016e3a(param_3);
    param_2 = param_2 + 0x2c;
    param_3 = param_3 + 0x2c;
  }
  return;
}
