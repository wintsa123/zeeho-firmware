// 功能：将 0x20007d18 开始的 10 字节记录复制到输出缓冲区，返回零。
// 名称：FUN_0801e0ec
// 地址：0x801e0ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801e0ec(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007d1c;
  *param_1 = _DAT_20007d18;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_20007d20;
  return 0;
}
