// 功能：获取时钟的标志位：hw 为空返回 0，否则返回其 core->flags（+0x34）。
// 名称：__clk_get_flags
// 地址：0xc054d270
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_get_flags(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x34);
  }
  return uVar1;
}
