// 功能：通过过程链接表转发对 CallbackManager::addCallbackObject 的调用。
// 名称：addCallbackObject
// 地址：0x19520
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CallbackManager::addCallbackObject(int param_1,int param_2,int param_3)

{
  addCallbackObject(param_1,param_2,param_3);
  return;
}
