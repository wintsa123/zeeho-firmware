// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d68a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayer> * __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
