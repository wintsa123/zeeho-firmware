// 功能：析构 PowerManagerModule 对象。
// 名称：~PowerManagerModule
// 地址：0x14bbc
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::~PowerManagerModule() */

PowerManagerModule * __thiscall PowerManagerModule::~PowerManagerModule(PowerManagerModule *this)

{
  ~PowerManagerModule(this);
  operator_delete(this,0x50);
  return this;
}
