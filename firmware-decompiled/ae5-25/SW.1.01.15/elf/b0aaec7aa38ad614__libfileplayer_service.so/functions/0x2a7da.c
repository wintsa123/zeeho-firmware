// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a7da
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface() */

void __thiscall
android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayer> *this)

{
  ~BpInterface(this + -4);
  return;
}
