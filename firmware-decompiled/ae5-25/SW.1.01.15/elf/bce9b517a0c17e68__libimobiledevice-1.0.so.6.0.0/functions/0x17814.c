// 功能：通过过程链接表转发对 restored_client_free 的调用。
// 名称：restored_client_free
// 地址：0x17814
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void restored_client_free(void)

{
  restored_client_free();
  return;
}
