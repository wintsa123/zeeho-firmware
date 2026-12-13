// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_41501e34
// 地址：0x41501e34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41501e34(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    FUN_414d7b82(param_2 + 4);
  }
  return param_1;
}
