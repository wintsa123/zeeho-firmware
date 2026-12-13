// 功能：功能未能确认；检查条件 param_3 < 0。
// 名称：FUN_00069188
// 地址：0x69188
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00069188(int param_1,undefined4 *param_2,int param_3)

{
  param_3 = *(int *)(param_1 + 0x3500) - param_3;
  if (param_3 < 0) {
    param_3 = param_3 + 100;
  }
  *param_2 = *(undefined4 *)(param_1 + (param_3 + 0xd40) * 4 + 4);
  return param_1 + param_3 * 0x82 + 0x236;
}
