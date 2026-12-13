// 功能：功能未能确认；可见对 __dev_remove_pack、synchronize_net 的调用。
// 名称：dev_remove_pack
// 地址：0xc0624530
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_remove_pack(void)

{
  __dev_remove_pack();
  synchronize_net();
  return;
}
