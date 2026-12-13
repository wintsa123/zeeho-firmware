// 功能：通过过程链接表转发对 std::map::erase 的调用。
// 名称：erase
// 地址：0x30f75c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,Aws::FileSystem::DirectoryEntry,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
     ::erase(string *param_1)

{
  erase(param_1);
  return;
}
