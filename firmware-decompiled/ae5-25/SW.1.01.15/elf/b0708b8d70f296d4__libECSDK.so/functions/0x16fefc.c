// 功能：将调用转交给 MemoryPool_Alloc，不传入参数。
// 名称：MemoryPool_Calloc
// 地址：0x16fefc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void MemoryPool_Calloc(void)

{
  MemoryPool_Alloc();
  return;
}
