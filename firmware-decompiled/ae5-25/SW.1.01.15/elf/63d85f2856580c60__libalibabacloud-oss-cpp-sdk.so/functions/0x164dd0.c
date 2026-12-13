// 功能：通过过程链接表转发对 std::vector::erase 的调用。
// 名称：erase
// 地址：0x164dd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<char,std::allocator<char>>::erase(void)

{
  erase();
  return;
}
