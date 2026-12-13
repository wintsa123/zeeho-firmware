// 功能：功能未能确认；可见对 __xmlBufferAllocScheme 的调用。
// 名称：xmlSetBufferAllocationScheme
// 地址：0x4117c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetBufferAllocationScheme(uint param_1)

{
  uint *puVar1;

  if (param_1 < 2) {
    puVar1 = (uint *)__xmlBufferAllocScheme();
    *puVar1 = param_1;
  }
  return;
}
