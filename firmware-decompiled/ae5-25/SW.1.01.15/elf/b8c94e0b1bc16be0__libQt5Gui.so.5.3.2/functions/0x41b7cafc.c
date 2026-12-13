// 功能：功能未能确认；检查条件 param_2 < 0x101。
// 名称：FUN_41b7cafc
// 地址：0x41b7cafc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b7cafc(int *param_1,int param_2)

{
  void *pvVar1;

  param_1[1] = param_2;
  if (param_2 < 0x101) {
    param_1[2] = (int)(param_1 + 4);
    *param_1 = 0x100;
  }
  else {
    pvVar1 = malloc(param_2 << 2);
    *param_1 = param_2;
    param_1[2] = (int)pvVar1;
  }
  return param_1;
}
