// 功能：通过过程链接表转发对 std::initializer_list::end 的调用。
// 名称：end
// 地址：0x168538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::end
          (initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  end(this);
  return;
}
