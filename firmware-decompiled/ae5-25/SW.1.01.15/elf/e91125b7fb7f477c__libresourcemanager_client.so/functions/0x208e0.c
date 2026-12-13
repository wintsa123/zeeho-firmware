// 功能：通过过程链接表转发对 __cxa_end_catch 的调用。
// 名称：__cxa_end_catch
// 地址：0x208e0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}
