// 功能：发出 EasyConnectModuleImpl 的 GetQRCodeUrlSigal 信号。
// 名称：GetQRCodeUrlSigal
// 地址：0x305c0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::GetQRCodeUrlSigal(std::__cxx11::string) */

void __thiscall
EasyConnectModuleImpl::GetQRCodeUrlSigal(EasyConnectModuleImpl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
