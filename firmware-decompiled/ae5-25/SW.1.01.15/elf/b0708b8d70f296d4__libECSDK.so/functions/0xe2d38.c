// 功能：通过过程链接表转发对 CarbitECSDK::ECHandler::postEventSync 的调用。
// 名称：postEventSync
// 地址：0xe2d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::ECHandler::postEventSync(ECHandler *this,shared_ptr *param_1,void *param_2)

{
  postEventSync(this,param_1,param_2);
  return;
}
