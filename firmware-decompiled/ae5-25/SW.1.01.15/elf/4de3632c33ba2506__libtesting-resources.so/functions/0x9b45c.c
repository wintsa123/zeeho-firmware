// 功能：通过过程链接表转发对 std::unordered_set::~unordered_set 的调用。
// 名称：~unordered_set
// 地址：0x9b45c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::~unordered_set(unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 *this)

{
  ~unordered_set(this);
  return;
}
