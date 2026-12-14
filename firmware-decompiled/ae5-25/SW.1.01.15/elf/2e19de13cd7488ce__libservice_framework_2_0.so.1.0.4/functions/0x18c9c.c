// 功能：实现 _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::…：查询、读取或获取所需数据；调用 operator_new、std::__cxx11::string::string，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
// 地址：0x18c9c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_M_copy<std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   void* (*)()>, std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_Alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >
   const*, std::_Rb_tree_node_base*, std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _Rb_tree_node_base *p_Var6;

  p_Var1 = operator_new(0x2c);
  std::__cxx11::string::string((string *)(p_Var1 + 0x10),(string *)(param_1 + 0x10));
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  p_Var3 = *(_Rb_tree_node **)(param_1 + 0xc);
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  *(undefined4 *)(p_Var1 + 0x28) = uVar4;
  *(undefined4 *)p_Var1 = *(undefined4 *)param_1;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    p_Var3 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                       (this,p_Var3,p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var3;
  }
  p_Var6 = p_Var1;
  for (puVar5 = *(undefined4 **)(param_1 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    p_Var2 = operator_new(0x2c);
    std::__cxx11::string::string((string *)(p_Var2 + 0x10),(string *)(puVar5 + 4));
    *(undefined4 *)(p_Var2 + 0x28) = puVar5[10];
    uVar4 = *puVar5;
    *(undefined4 *)(p_Var2 + 8) = 0;
    *(undefined4 *)(p_Var2 + 0xc) = 0;
    *(undefined4 *)p_Var2 = uVar4;
    *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var2;
    *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var6;
    if ((_Rb_tree_node *)puVar5[3] != (_Rb_tree_node *)0x0) {
      p_Var3 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                         (this,(_Rb_tree_node *)puVar5[3],p_Var2,param_3);
      *(_Rb_tree_node **)(p_Var2 + 0xc) = p_Var3;
    }
    p_Var6 = p_Var2;
  }
  return (_Rb_tree_node *)p_Var1;
}
