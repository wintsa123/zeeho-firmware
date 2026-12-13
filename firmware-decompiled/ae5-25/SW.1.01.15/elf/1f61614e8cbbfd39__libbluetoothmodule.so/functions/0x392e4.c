// 功能：析构 BlueToothModuleImpl 对象。
// 名称：~BlueToothModuleImpl
// 地址：0x392e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::~BlueToothModuleImpl() */

BlueToothModuleImpl * __thiscall
BlueToothModuleImpl::~BlueToothModuleImpl(BlueToothModuleImpl *this)

{
  ~BlueToothModuleImpl(this);
  operator_delete(this);
  return this;
}
