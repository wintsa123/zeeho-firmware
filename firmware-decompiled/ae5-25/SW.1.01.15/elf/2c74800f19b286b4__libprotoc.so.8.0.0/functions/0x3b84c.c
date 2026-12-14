// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 memcmp、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0003b85e、LAB_0003b896，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x3b84c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string*>,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string*> > >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string*> >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
::_M_insert_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  bool bVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  uint uVar4;

  if ((param_1 != (_Rb_tree_node_base *)0x0) || (param_2 == (_Rb_tree_node_base *)(this + 4))) {
    bVar1 = true;
    goto LAB_0003b85e;
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  uVar4 = *(uint *)(param_3 + 0x14);
  __n = uVar4;
  if (uVar3 <= uVar4) {
    __n = uVar3;
  }
  if (__n == 0) {
LAB_0003b896:
    iVar2 = uVar4 - uVar3;
  }
  else {
    iVar2 = memcmp(*(void **)(param_3 + 0x10),*(void **)(param_2 + 0x10),__n);
    if (iVar2 == 0) goto LAB_0003b896;
  }
  bVar1 = SUB41((uint)iVar2 >> 0x1f,0);
LAB_0003b85e:
  std::_Rb_tree_insert_and_rebalance
            (bVar1,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_3;
}
