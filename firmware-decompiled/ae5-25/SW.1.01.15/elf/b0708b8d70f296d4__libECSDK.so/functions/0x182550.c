// 功能：功能未能确认；可见对 AEvent::setSync、AEvent::setUserData 的调用。
// 名称：postEventSync
// 地址：0x182550
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::postEventSync(std::shared_ptr<CarbitECSDK::AEvent> const&, void*) */

int __thiscall
CarbitECSDK::ECHandler::postEventSync(ECHandler *this,shared_ptr *param_1,void *param_2)

{
  int iVar1;

  AEvent::setSync(*(AEvent **)param_1,true);
  AEvent::setUserData(*(AEvent **)param_1,param_2);
  iVar1 = postEvent(this,param_1,0);
  if (iVar1 != 0) {
    AEvent::waitEventHandle();
  }
  return iVar1;
}
