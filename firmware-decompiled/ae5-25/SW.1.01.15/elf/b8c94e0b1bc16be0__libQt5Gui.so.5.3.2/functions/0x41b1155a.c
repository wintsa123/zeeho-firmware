// 功能：功能未能确认；函数体调用了 FUN_41b114cc。
// 名称：FUN_41b1155a
// 地址：0x41b1155a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b1155a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_2;
  FUN_41b114cc(&local_c,*param_1,4,param_4,param_1);
  *param_1 = *param_1 + 4;
  return param_1;
}
