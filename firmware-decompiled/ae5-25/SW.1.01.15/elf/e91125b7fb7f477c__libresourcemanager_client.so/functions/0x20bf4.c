// 功能：将调用转交给 __aeabi_atexit。
// 名称：entry
// 地址：0x20bf4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  __aeabi_atexit(&resourcemanager::gCResourceManager,
                 std::shared_ptr<resourcemanager::ResourceManager>::~shared_ptr,&DAT_0003a398);
  return;
}
