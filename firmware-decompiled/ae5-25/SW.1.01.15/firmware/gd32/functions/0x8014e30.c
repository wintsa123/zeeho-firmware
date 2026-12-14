// 功能：将总里程缓存 0x20007b1c 按高字节在前的顺序写到诊断输出。
// 名称：FUN_08014e30
// 地址：0x8014e30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014e30(undefined1 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007b1c;
  *param_1 = (char)((uint)_DAT_20007b1c >> 0x10);
  param_1[1] = (char)((uint)uVar1 >> 8);
  param_1[2] = (char)uVar1;
  return 0;
}
