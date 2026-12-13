// 功能：功能未能确认；检查条件 param_1 < 100。
// 名称：FUN_0000953c
// 地址：0x953c
// 组件：gtester
// 反编译器：Ghidra 12.2

char * FUN_0000953c(uint param_1)

{
  uint uVar1;

  uVar1 = 100;
  if (param_1 < 100) {
    uVar1 = param_1;
  }
  return "                                                                                                    "
         + (100 - uVar1);
}
