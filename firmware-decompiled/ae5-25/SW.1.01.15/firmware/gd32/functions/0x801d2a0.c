// 功能：将输入的五个连续字复制到 0x2000117c 起的 20 字节缓存。
// 名称：FUN_0801d2a0
// 地址：0x801d2a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d2a0(undefined4 *param_1)

{
  _DAT_2000117c = *param_1;
  _DAT_20001180 = param_1[1];
  _DAT_20001184 = param_1[2];
  _DAT_20001188 = param_1[3];
  _DAT_2000118c = param_1[4];
  return;
}
