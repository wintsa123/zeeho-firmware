// 功能：将调用转交给 SOBJ_ForcedCloseSource，不传入参数。
// 名称：PE_IF_ForcedCloseSource
// 地址：0x18b38
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void PE_IF_ForcedCloseSource(void)

{
  SOBJ_ForcedCloseSource();
  return;
}
