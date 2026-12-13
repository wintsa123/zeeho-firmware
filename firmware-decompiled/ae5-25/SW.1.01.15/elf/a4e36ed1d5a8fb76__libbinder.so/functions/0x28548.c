// 功能：通过过程链接表转发对 native_handle_delete 的调用。
// 名称：native_handle_delete
// 地址：0x28548
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void native_handle_delete(void)

{
  native_handle_delete();
  return;
}
