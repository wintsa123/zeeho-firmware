// 功能：通过过程链接表转发对 testing::TestEventListeners::Release 的调用。
// 名称：Release
// 地址：0x96748
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestEventListeners::Release(TestEventListeners *this,TestEventListener *param_1)

{
  Release(this,param_1);
  return;
}
