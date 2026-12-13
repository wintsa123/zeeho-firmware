// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_41b7df22
// 地址：0x41b7df22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7df22(uint *param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    param_2 = *param_1 & ~param_2;
  }
  else {
    param_2 = *param_1 | param_2;
  }
  *param_1 = param_2;
  return;
}
