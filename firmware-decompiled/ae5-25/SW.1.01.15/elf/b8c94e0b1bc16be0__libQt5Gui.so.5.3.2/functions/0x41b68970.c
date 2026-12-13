// 功能：功能未能确认；函数体调用了 FUN_41badfb2。
// 名称：FUN_41b68970
// 地址：0x41b68970
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b68970(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;

  param_1 = param_1 + param_7 * param_4 + param_3 * 4;
  if (param_7 == param_5 * 4) {
    FUN_41badfb2(param_1,param_2,param_6 * param_5,param_4);
    return;
  }
  for (iVar1 = 0; iVar1 < param_6; iVar1 = iVar1 + 1) {
    FUN_41badfb2(param_1,param_2,param_5);
    param_1 = param_1 + param_7;
  }
  return;
}
