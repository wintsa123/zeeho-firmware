// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1a566
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
