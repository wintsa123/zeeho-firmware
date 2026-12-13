// 功能：功能未能确认。
// 名称：FUN_00075ea6
// 地址：0x75ea6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00075ea6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)*param_5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_5[1] + 8);
    *param_3 = *(undefined4 *)param_5[1];
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *param_5;
  }
  return 1;
}
