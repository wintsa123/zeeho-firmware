// 功能：功能未能确认；函数体调用了 FUN_00019994、FUN_00014750。
// 名称：FUN_000199c4
// 地址：0x199c4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000199c4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00019994(param_2,param_3);
    FUN_00014750(param_3 + 0xc);
    param_2 = param_2 + 0x10;
    param_3 = param_3 + 0x10;
  }
  return;
}
