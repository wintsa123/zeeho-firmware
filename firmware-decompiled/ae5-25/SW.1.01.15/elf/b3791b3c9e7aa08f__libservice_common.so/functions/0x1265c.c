// 功能：_Reuse_or_alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x1265c
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<int>* std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>,
   std::allocator<int> >::_Reuse_or_alloc_node::TEMPNAMEPLACEHOLDERVALUE(int const&) */

_Rb_tree_node * __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Reuse_or_alloc_node
::operator()(_Reuse_or_alloc_node *this,int *param_1)

{
  _Rb_tree_node *p_Var1;
  int iVar2;

  p_Var1 = *(_Rb_tree_node **)(this + 4);
  if (p_Var1 == (_Rb_tree_node *)0x0) {
    p_Var1 = operator_new(0x14);
  }
  else {
    iVar2 = *(int *)(p_Var1 + 4);
    *(int *)(this + 4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)this = 0;
    }
    else if (p_Var1 == *(_Rb_tree_node **)(iVar2 + 0xc)) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (*(int *)(iVar2 + 8) != 0) {
        *(int *)(this + 4) = *(int *)(iVar2 + 8);
        while( true ) {
          iVar2 = *(int *)(*(int *)(this + 4) + 0xc);
          if (iVar2 == 0) break;
          *(int *)(this + 4) = iVar2;
        }
        iVar2 = *(int *)(*(int *)(this + 4) + 8);
        if (iVar2 != 0) {
          *(int *)(this + 4) = iVar2;
        }
      }
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
  }
  *(int *)(p_Var1 + 0x10) = *param_1;
  return p_Var1;
}
