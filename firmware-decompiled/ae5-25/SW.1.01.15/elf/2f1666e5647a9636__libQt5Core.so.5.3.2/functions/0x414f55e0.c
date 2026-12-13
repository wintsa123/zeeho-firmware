// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_414f55e0
// 地址：0x414f55e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414f55e0(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    FUN_414f55b6(param_2);
  }
  return param_1;
}
