// 功能：功能未能确认；可见循环处理逻辑。
// 名称：_M_initialize_dispatch<std::_List_const_iterator<std::__cxx11::string>>
// 地址：0x1e5772
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_initialize_dispatch<std::_List_const_iterator<std::__cxx11::string >
   >(std::_List_const_iterator<std::__cxx11::string >,
   std::_List_const_iterator<std::__cxx11::string >, std::__false_type) */

void std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_initialize_dispatch<std::_List_const_iterator<std::__cxx11::string>>
               (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  string *psVar2;
  undefined4 local_14;
  undefined4 local_10;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = std::operator!=((_List_const_iterator *)&local_10,(_List_const_iterator *)&local_14
                                ), iVar1 != 0) {
    psVar2 = (string *)
             _List_const_iterator<std::__cxx11::string>::operator*
                       ((_List_const_iterator<std::__cxx11::string> *)&local_10);
    emplace_back<std::__cxx11::string_const&>(local_c,psVar2);
    _List_const_iterator<std::__cxx11::string>::operator++
              ((_List_const_iterator<std::__cxx11::string> *)&local_10);
  }
  return;
}
