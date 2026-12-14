// 功能：传统 divider 注册接口：调用 _register_divider 并把结果 clk 句柄返回，错误码透传
// 名称：clk_register_divider
// 地址：0xc054f534
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_divider(void)

{
  uint uVar1;

  uVar1 = _register_divider();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
