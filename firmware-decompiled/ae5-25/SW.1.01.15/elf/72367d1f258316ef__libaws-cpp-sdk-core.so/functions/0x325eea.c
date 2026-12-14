// 功能：执行红黑树节点插入/就地构造（键类型 std::string_const），维护平衡与父子链接
// 名称：_M_insert_equal_lower_node
// 地址：0x325eea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_insert_equal_lower_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >*) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_insert_equal_lower_node
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1)

{
  char cVar1;
  string *psVar2;
  string *psVar3;
  undefined4 uVar4;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node *local_14;

  local_14 = (_Rb_tree_node *)_M_begin(this);
  local_18 = (_Rb_tree_node_base *)_M_end(this);
  while (local_14 != (_Rb_tree_node *)0x0) {
    local_18 = (_Rb_tree_node_base *)local_14;
    psVar2 = (string *)_S_key(local_14);
    psVar3 = (string *)_S_key(param_1);
    cVar1 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,psVar3)
    ;
    if (cVar1 == '\x01') {
      local_14 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_14);
    }
    else {
      local_14 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14);
    }
  }
  uVar4 = _M_insert_lower_node(this,local_18,param_1);
  return uVar4;
}
