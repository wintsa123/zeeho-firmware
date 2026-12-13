// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x241ba
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayerCallback> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
