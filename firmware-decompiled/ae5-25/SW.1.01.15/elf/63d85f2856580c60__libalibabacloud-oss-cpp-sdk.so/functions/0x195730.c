// 功能：构造 list 对象。
// 名称：list
// 地址：0x195730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::list(std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >&&) */

list<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,list *param_1)

{
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_base
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             (_List_base *)param_1);
  return this;
}
