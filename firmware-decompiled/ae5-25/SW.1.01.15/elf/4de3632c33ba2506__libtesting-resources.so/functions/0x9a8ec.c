// 功能：通过过程链接表转发对 testing::TestEventListeners::SetDefaultXmlGenerator 的调用。
// 名称：SetDefaultXmlGenerator
// 地址：0x9a8ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestEventListeners::SetDefaultXmlGenerator
          (TestEventListeners *this,TestEventListener *param_1)

{
  SetDefaultXmlGenerator(this,param_1);
  return;
}
