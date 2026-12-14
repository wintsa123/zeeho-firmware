// 功能：注销 transport class：移除其类属性并调用 kset_unregister 删除 kset。
// 名称：transport_class_unregister
// 地址：0xc0587e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_class_unregister(int param_1)

{
  remove_class_attrs();
  kset_unregister(*(undefined4 *)(param_1 + 0x3c));
  return;
}
