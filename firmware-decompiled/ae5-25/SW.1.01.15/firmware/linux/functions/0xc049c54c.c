// 功能：功能未能确认。
// 名称：may_open_dev
// 地址：0xc049c54c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint may_open_dev(int *param_1)

{
  uint uVar1;

  if (*(int *)(*param_1 + 8) << 0x1e < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((*(uint *)(*(int *)(*param_1 + 4) + 0x38) ^ 4) & 7) >> 2;
  }
  return uVar1;
}
