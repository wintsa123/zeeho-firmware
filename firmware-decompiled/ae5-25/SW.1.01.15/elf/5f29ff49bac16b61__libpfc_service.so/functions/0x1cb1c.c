// 功能：通过过程链接表转发对 CallbackManager::addClient 的调用。
// 名称：addClient
// 地址：0x1cb1c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void CallbackManager::addClient(void)

{
  addClient();
  return;
}
