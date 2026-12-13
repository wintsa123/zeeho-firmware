// 功能：功能未能确认；检查条件 param_1[2] != 0。
// 名称：FUN_414e1ec4
// 地址：0x414e1ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e1ec4(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    (*(code *)*param_1)(param_1[1]);
  }
  return param_1;
}
