// 功能：功能未能确认；可见对 __xmlBufferAllocScheme 的调用。
// 名称：xmlGetBufferAllocationScheme
// 地址：0x48818
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetBufferAllocationScheme(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__xmlBufferAllocScheme();
  return *puVar1;
}
