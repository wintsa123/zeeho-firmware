// 功能：通过过程链接表转发对 Aws::ShouldConstructArrayMembers 的调用。
// 名称：ShouldConstructArrayMembers<Aws::External::tinyxml2::XMLNode*>
// 地址：0x310cbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool Aws::ShouldConstructArrayMembers<Aws::External::tinyxml2::XMLNode*>(void)

{
  bool bVar1;

  bVar1 = ShouldConstructArrayMembers<Aws::External::tinyxml2::XMLNode*>();
  return bVar1;
}
