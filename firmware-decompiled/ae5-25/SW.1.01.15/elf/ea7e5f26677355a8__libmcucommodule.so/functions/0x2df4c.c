// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<std::vector<int,std::allocator<int>>>
// 地址：0x2df4c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<std::vector<int,std::allocator<int>>>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<std::vector<int,std::allocator<int>>>();
  return iVar1;
}
