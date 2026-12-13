// 功能：功能未能确认；可见对 get_anon_bdev 的调用。
// 名称：ns_set_super
// 地址：0xc0493ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ns_set_super(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 600) = param_2;
  get_anon_bdev(param_1 + 8);
  return;
}
