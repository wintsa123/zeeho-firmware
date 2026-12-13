// 功能：析构 BT936Module 对象。
// 名称：~BT936Module
// 地址：0x16c64
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::~BT936Module() */

BT936Module * __thiscall BT936Module::~BT936Module(BT936Module *this)

{
  ~BT936Module(this);
  operator_delete(this);
  return this;
}
