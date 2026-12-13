// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41b71106
// 地址：0x41b71106
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71106(int *param_1,int param_2,int param_3)

{
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[5] = 0;
    }
    else if (param_3 < 0x2000) {
      *param_1 = param_2;
      param_1[5] = 0;
      param_1[1] = param_3;
    }
    else {
      param_1[5] = param_2;
      param_1[1] = param_3 - 0xdd0U & 0xfffffff0;
      *param_1 = param_2 + 0xdd0;
      param_1[3] = param_3 - 0xdd0U >> 7;
    }
    param_1[2] = param_3;
  }
  return;
}
