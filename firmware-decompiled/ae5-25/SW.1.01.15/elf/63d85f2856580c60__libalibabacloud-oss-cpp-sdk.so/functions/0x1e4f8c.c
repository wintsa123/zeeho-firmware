// 功能：list：返回尾后迭代器。
// 名称：end
// 地址：0x1e4f8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >::end() const */

undefined4 __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  undefined4 local_c;

  _List_const_iterator<std::__cxx11::string>::_List_const_iterator
            ((_List_const_iterator<std::__cxx11::string> *)&local_c,(_List_node_base *)this);
  return local_c;
}
