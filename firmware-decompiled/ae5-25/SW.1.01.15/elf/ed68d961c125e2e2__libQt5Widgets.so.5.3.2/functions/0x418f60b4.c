// 功能：功能未能确认；检查条件 param_2 < 0x21。
// 名称：FUN_418f60b4
// 地址：0x418f60b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418f60b4(int *param_1,int param_2)

{
  void *pvVar1;

  param_1[1] = param_2;
  if (param_2 < 0x21) {
    param_1[2] = (int)(param_1 + 4);
    *param_1 = 0x20;
  }
  else {
    pvVar1 = malloc(param_2 << 2);
    *param_1 = param_2;
    param_1[2] = (int)pvVar1;
  }
  return param_1;
}
