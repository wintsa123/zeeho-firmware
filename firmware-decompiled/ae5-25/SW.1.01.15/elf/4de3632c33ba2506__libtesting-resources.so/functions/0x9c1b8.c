// 功能：通过过程链接表转发对 testing::TestEventListeners::SetDefaultResultPrinter 的调用。
// 名称：SetDefaultResultPrinter
// 地址：0x9c1b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestEventListeners::SetDefaultResultPrinter
          (TestEventListeners *this,TestEventListener *param_1)

{
  SetDefaultResultPrinter(this,param_1);
  return;
}
