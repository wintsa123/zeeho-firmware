// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x4a89e
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::~IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  ~IBlueTooth(this);
  operator_delete(this,0xc);
  return this;
}
