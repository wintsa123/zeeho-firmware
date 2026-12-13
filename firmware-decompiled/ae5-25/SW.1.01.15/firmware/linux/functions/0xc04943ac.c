// 功能：功能未能确认；可见对 get_super_part_0 的调用。
// 名称：get_super
// 地址：0xc04943ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_super(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  get_super_part_0();
  return;
}
