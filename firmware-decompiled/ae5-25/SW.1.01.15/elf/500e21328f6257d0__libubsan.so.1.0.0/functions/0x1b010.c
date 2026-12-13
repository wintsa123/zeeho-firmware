// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0001b010
// 地址：0x1b010
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;

  FUN_0001afa4();
  uVar1 = FUN_0001f954(param_2);
  param_1[1] = param_3;
  param_1[3] = param_4;
  *param_1 = uVar1;
  FUN_0001f840(param_1 + 4,param_5,0x10);
  *(undefined1 *)(param_1 + 8) = param_6;
  return;
}
