// 功能：析构 BT936Plugin 对象。
// 名称：~BT936Plugin
// 地址：0x16c18
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::~BT936Plugin() */

BT936Plugin * __thiscall BT936Plugin::~BT936Plugin(BT936Plugin *this)

{
  ~BT936Plugin(this);
  operator_delete(this);
  return this;
}
