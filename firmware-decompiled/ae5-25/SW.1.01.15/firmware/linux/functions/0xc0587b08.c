// 功能：将调用转交给 put_device。
// 名称：internal_container_klist_put
// 地址：0xc0587b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void internal_container_klist_put(int param_1)

{
  put_device(param_1 + 0x18);
  return;
}
