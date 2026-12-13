// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d6ae
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface() */

void __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  ~BnInterface(this + -4);
  return;
}
