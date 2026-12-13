// 功能：析构 InfoModule 对象。
// 名称：~InfoModule
// 地址：0x4209b590
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::~InfoModule() */

InfoModule * __thiscall InfoModule::~InfoModule(InfoModule *this)

{
  ~InfoModule(this);
  operator_delete(this);
  return this;
}
