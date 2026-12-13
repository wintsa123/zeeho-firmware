// 功能：功能未能确认。
// 名称：seq_putc
// 地址：0xc04a7d98
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_putc(int *param_1,undefined1 param_2)

{
  uint uVar1;

  uVar1 = param_1[3];
  if (uVar1 < (uint)param_1[1]) {
    param_1[3] = uVar1 + 1;
    *(undefined1 *)(*param_1 + uVar1) = param_2;
    return;
  }
  return;
}
