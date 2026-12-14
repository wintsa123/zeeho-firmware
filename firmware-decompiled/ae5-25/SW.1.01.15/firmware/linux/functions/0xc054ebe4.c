// 功能：返回 clk 核心结构的 enable_count 计数，clk 为空时返回 0
// 名称：__clk_get_enable_count
// 地址：0xc054ebe4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_get_enable_count(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x3c);
  }
  return uVar1;
}
