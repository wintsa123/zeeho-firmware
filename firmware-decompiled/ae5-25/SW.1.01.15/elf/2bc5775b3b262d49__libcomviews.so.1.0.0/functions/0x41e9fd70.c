// 功能：析构 ComDeviceSelect 对象。
// 名称：~ComDeviceSelect
// 地址：0x41e9fd70
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::~ComDeviceSelect() */

ComDeviceSelect * __thiscall ComDeviceSelect::~ComDeviceSelect(ComDeviceSelect *this)

{
  ~ComDeviceSelect(this);
  operator_delete(this,0x30);
  return this;
}
