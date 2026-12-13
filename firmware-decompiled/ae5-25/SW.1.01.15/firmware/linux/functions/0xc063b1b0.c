// 功能：功能未能确认；可见对 dev_set_group 的调用。
// 名称：change_group
// 地址：0xc063b1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_group(void)

{
  dev_set_group();
  return 0;
}
