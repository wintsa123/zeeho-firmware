// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x12234
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::set<int, std::less<int>, std::allocator<int> > >,
   std::_Select1st<std::pair<int const, std::set<int, std::less<int>, std::allocator<int> > > >,
   std::less<int>, std::allocator<std::pair<int const, std::set<int, std::less<int>,
   std::allocator<int> > > > >::erase(int const&) */

int __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
::erase(_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
        *this,int *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var8 = (_Rb_tree_node_base *)(this + 4);
  p_Var2 = (_Rb_tree_node_base *)*(_Rb_tree_node **)(this + 8);
  p_Var6 = p_Var8;
  do {
    p_Var7 = p_Var6;
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0001228a;
    iVar1 = *param_1;
    if (*(int *)(p_Var2 + 0x10) < iVar1) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var6 = p_Var2;
      if (*(int *)(p_Var2 + 0x10) <= iVar1) {
        p_Var6 = p_Var2 + 0xc;
        while (p_Var4 = *(_Rb_tree_node_base **)p_Var6, p_Var5 != (_Rb_tree_node_base *)0x0) {
          if (*(int *)(p_Var5 + 0x10) < iVar1) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var2 = p_Var5;
          }
          p_Var5 = p_Var4;
        }
        while( true ) {
          p_Var6 = p_Var2;
          if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
          if (iVar1 < *(int *)(p_Var4 + 0x10)) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var7 = p_Var4;
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
        }
LAB_0001228a:
        iVar1 = *(int *)(this + 0x14);
        if ((*(_Rb_tree_node_base **)(this + 0xc) == p_Var6) && (p_Var8 == p_Var7)) {
          _M_erase(this,*(_Rb_tree_node **)(this + 8));
          *(undefined4 *)(this + 8) = 0;
          *(_Rb_tree_node_base **)(this + 0xc) = p_Var8;
          *(_Rb_tree_node_base **)(this + 0x10) = p_Var8;
          *(undefined4 *)(this + 0x14) = 0;
        }
        else {
          while (p_Var7 != p_Var6) {
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var8);
            _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
                      ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                       ((int)pvVar3 + 0x14));
            operator_delete(pvVar3);
            *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
            p_Var6 = p_Var2;
          }
        }
        return iVar1 - *(int *)(this + 0x14);
      }
    }
    p_Var2 = p_Var5;
  } while( true );
}
