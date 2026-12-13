// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a7b6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayer> * __thiscall
android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayer> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
