// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x2ea70
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  return iVar1;
}
