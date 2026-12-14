// 功能：输出 0x200055c8 起的 10 字节版本字段，与 0x8025de0 写入位置对应。
// 名称：FUN_08022034
// 地址：0x8022034
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08022034(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_200055cc;
  *param_1 = _DAT_200055c8;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_200055d0;
  return 1;
}
