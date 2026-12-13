// 功能：将调用转交给 put_device。
// 名称：klist_devices_put
// 地址：0xc0584cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_devices_put(int param_1)

{
  put_device(*(undefined4 *)(param_1 + 0x18));
  return;
}
