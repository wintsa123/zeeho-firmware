// 功能：将调用转交给 get_device。
// 名称：klist_devices_get
// 地址：0xc0584a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_devices_get(int param_1)

{
  get_device(*(undefined4 *)(param_1 + 0x18));
  return;
}
