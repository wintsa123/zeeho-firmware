// 功能：功能未能确认；函数体调用了 FUN_00019994。
// 名称：FUN_00019a2a
// 地址：0x19a2a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00019a2a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00019994(param_2,param_3);
    param_2 = param_2 + 0x10;
    param_3 = param_3 + 0x10;
  }
  return;
}
