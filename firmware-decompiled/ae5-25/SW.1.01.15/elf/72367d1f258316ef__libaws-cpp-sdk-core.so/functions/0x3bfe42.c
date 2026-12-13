// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x3bfe42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   > >::end() const */

int __thiscall
std::initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
end(initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 0x34 + iVar1;
}
