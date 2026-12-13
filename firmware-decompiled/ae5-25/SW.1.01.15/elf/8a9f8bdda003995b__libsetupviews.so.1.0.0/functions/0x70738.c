// 功能：析构 SetupMicroVolume 对象。
// 名称：~SetupMicroVolume
// 地址：0x70738
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicroVolume::~SetupMicroVolume() */

SetupMicroVolume * __thiscall SetupMicroVolume::~SetupMicroVolume(SetupMicroVolume *this)

{
  ~SetupMicroVolume(this);
  operator_delete(this,0x18);
  return this;
}
