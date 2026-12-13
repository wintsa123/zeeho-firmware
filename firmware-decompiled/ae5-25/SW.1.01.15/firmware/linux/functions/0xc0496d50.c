// 功能：功能未能确认。
// 名称：path_noexec
// 地址：0xc0496d50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint path_noexec(int *param_1)

{
  uint uVar1;

  if (*(int *)(*param_1 + 8) << 0x1d < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(uint *)(*(int *)(*param_1 + 4) + 0x38) & 3) >> 1;
  }
  return uVar1;
}
