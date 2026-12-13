// 功能：析构 OTAModule 对象。
// 名称：~OTAModule
// 地址：0x17730
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::~OTAModule() */

OTAModule * __thiscall OTAModule::~OTAModule(OTAModule *this)

{
  ~OTAModule(this);
  operator_delete(this);
  return this;
}
