// 功能：按设备获取时钟：若传入 device 为空或其 of_node（+0x2c）非空，则调用 clk_get_sys(NULL, con_id) 仅按连接名查找；否则用 device 名称（dev_name）调用 clk_get_sys 查找；返回 clk_get_sys 的结果。
// 名称：clk_get
// 地址：0xc054d034
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_get(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) != 0)) {
    clk_get_sys();
    return;
  }
  clk_get_sys(*(undefined4 *)(param_1 + 8));
  return;
}
