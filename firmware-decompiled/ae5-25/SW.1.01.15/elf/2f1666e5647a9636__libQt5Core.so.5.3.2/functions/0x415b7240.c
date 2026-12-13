// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_415b7240
// 地址：0x415b7240
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b7240(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
    param_1[6] = 0x80000000;
    param_1[4] = 0;
  }
  else {
    FUN_415b721a();
  }
  return param_1;
}
