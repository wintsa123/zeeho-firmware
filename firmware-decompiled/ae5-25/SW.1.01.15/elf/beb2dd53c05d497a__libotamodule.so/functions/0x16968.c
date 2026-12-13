// 功能：通过过程链接表转发对 OTAModule::~OTAModule 的调用。
// 名称：~OTAModule
// 地址：0x16968
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void __thiscall OTAModule::~OTAModule(OTAModule *this)

{
  ~OTAModule(this);
  return;
}
