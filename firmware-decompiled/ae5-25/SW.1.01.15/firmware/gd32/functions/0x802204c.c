// 功能：输出 0x200055d2 起的 10 字节版本字段，供 0x8028a00 打包。
// 名称：FUN_0802204c
// 地址：0x802204c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802204c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_200055d6;
  *param_1 = _DAT_200055d2;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_200055da;
  return 1;
}
