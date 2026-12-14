// 功能：输出 0x200055be 起的 10 字节版本字段，与 0x8025d78 写入位置对应。
// 名称：FUN_08022018
// 地址：0x8022018
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08022018(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_200055c2;
  *param_1 = _DAT_200055be;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_200055c6;
  return 1;
}
