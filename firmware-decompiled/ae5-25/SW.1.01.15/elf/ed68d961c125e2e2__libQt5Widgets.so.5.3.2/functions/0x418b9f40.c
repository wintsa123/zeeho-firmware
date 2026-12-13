// 功能：功能未能确认；函数体调用了 FUN_4186dfd8。
// 名称：FUN_418b9f40
// 地址：0x418b9f40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b9f40(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_4186dfd8();
  }
  return param_1;
}
