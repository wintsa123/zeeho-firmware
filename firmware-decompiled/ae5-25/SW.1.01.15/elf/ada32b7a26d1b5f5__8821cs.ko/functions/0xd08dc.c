// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_000d08dc
// 地址：0xd08dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_000d08dc(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = (-param_1 >> 1) + param_1 * -2 | 0x1000;
  }
  else {
    uVar1 = param_1 * 2 + (param_1 >> 1);
  }
  return uVar1;
}
