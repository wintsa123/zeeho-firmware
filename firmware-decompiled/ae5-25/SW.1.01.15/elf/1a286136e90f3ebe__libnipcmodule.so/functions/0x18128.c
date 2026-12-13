// 功能：通过过程链接表转发对 qRegisterNormalizedMetaType 的调用。
// 名称：qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>
// 地址：0x18128
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

int qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(void)

{
  int iVar1;

  iVar1 = qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>();
  return iVar1;
}
