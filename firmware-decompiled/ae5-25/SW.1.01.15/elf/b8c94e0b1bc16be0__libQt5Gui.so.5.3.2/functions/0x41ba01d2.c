// 功能：功能未能确认；检查条件 *param_2 == 1。
// 名称：FUN_41ba01d2
// 地址：0x41ba01d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba01d2(undefined4 param_1,int *param_2)

{
  if (*param_2 == 1) {
    param_2 = param_2 + 2;
  }
  else {
    param_2 = (int *)(param_2[1] + *(int *)(param_2[1] + 0xc) + (*param_2 + 0xfffffff) * 0x10);
  }
  FUN_41ba0194(param_1,param_2);
  return;
}
