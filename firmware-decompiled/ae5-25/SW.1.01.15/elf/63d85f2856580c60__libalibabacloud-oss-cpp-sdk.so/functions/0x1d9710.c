// 功能：实现 _M_move_assign：设置、写入或发送数据；调用 clear、_M_root、_M_move_data、_M_get_Node_allocator、std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>，根据条件分支处理。
// 名称：_M_move_assign
// 地址：0x1d9710
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_move_assign(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&, std::integral_constant<bool, true>) */

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::_M_move_assign(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *param_1,
                     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *param_2)

{
  int *piVar1;
  allocator *paVar2;
  allocator *paVar3;

  clear(param_1);
  piVar1 = (int *)_M_root(param_2);
  if (*piVar1 != 0) {
    _M_move_data(param_1,param_2);
  }
  paVar2 = (allocator *)_M_get_Node_allocator(param_1);
  paVar3 = (allocator *)_M_get_Node_allocator(param_2);
  __alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
            (paVar2,paVar3);
  return;
}
