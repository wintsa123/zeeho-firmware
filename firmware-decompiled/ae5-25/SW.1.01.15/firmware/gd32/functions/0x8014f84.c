// 功能：把缓存 0x20007b2c 的 32 位数值按高字节在前的顺序输出。
// 名称：FUN_08014f84
// 地址：0x8014f84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014f84(undefined1 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007b2c;
  *param_1 = (char)((uint)_DAT_20007b2c >> 0x18);
  param_1[1] = (char)((uint)uVar1 >> 0x10);
  param_1[2] = (char)((uint)uVar1 >> 8);
  param_1[3] = (char)uVar1;
  return 0;
}
