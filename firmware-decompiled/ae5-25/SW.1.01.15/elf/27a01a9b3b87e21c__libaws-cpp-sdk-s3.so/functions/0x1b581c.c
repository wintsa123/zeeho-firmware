// 功能：通过过程链接表转发对 std::set::insert 的调用。
// 名称：insert
// 地址：0x1b581c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
     ::insert(string *param_1)

{
  insert(param_1);
  return;
}
