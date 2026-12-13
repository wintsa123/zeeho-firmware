// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001b1de
// 地址：0x1b1de
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b1de(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  param_1[1] = param_2;
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    puVar1 = operator_new(8);
    *param_1 = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return param_1;
}
