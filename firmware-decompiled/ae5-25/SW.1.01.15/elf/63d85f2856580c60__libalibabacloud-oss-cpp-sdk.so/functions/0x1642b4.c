// 功能：通过过程链接表转发对 std::unordered_map::erase 的调用。
// 名称：erase
// 地址：0x1642b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
::erase(void)

{
  erase();
  return;
}
