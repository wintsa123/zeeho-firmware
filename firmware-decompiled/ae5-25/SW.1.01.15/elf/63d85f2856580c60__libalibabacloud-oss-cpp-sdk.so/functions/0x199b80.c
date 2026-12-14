// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 _M_end、_S_key、AlibabaCloud::OSS::caseInsensitiveLess::operator、std::_Rb_tree_insert_and_rebalance、_Rb_tree_iterator，操作全局量 LAB_00199bca，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x199b80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_insert_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    psVar2 = (string *)_S_key(param_3);
    _S_key(param_2);
    iVar3 = AlibabaCloud::OSS::caseInsensitiveLess::operator()((string *)this,psVar2);
    if (iVar3 == 0) {
      local_11 = false;
      goto LAB_00199bca;
    }
  }
  local_11 = true;
LAB_00199bca:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_18,(_Rb_tree_node_base *)param_3);
  return local_18;
}
