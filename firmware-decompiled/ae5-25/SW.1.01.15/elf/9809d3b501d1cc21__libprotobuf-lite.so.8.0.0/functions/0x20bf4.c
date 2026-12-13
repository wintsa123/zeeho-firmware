// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x20bf4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, google::protobuf::internal::ExtensionSet::Extension>,
   std::_Select1st<std::pair<int const, google::protobuf::internal::ExtensionSet::Extension> >,
   std::less<int>, std::allocator<std::pair<int const,
   google::protobuf::internal::ExtensionSet::Extension> > >::erase(int const&) */

int __thiscall
std::
_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
::erase(_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
        *this,int *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node *p_Var11;

  p_Var11 = *(_Rb_tree_node **)(this + 8);
  p_Var10 = (_Rb_tree_node_base *)(this + 4);
  p_Var9 = p_Var10;
  if (p_Var11 == (_Rb_tree_node *)0x0) {
    bVar1 = true;
  }
  else {
    iVar3 = *param_1;
    p_Var6 = p_Var11;
    do {
      if (*(int *)(p_Var6 + 0x10) < iVar3) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
      }
      else {
        if (*(int *)(p_Var6 + 0x10) <= iVar3) {
          p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 8);
          p_Var8 = (_Rb_tree_node_base *)p_Var6;
          while (p_Var2 = *(_Rb_tree_node_base **)(p_Var6 + 0xc),
                p_Var7 != (_Rb_tree_node_base *)0x0) {
            if (*(int *)(p_Var7 + 0x10) < iVar3) {
              p_Var7 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
            }
            else {
              p_Var7 = *(_Rb_tree_node_base **)(p_Var7 + 8);
              p_Var8 = p_Var7;
            }
          }
          while (p_Var2 != (_Rb_tree_node_base *)0x0) {
            if (iVar3 < *(int *)(p_Var2 + 0x10)) {
              p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 8);
              p_Var9 = p_Var2;
            }
            else {
              p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
            }
          }
          iVar3 = *(int *)(this + 0x14);
          if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var8 || p_Var10 != p_Var9) {
            if (p_Var8 == p_Var9) {
              return 0;
            }
            do {
              p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
              pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var8,p_Var10);
              operator_delete(pvVar4);
              iVar5 = *(int *)(this + 0x14);
              *(int *)(this + 0x14) = iVar5 + -1;
              p_Var8 = p_Var7;
            } while (p_Var7 != p_Var9);
            return iVar3 - (iVar5 + -1);
          }
          goto LAB_00020c3c;
        }
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        p_Var9 = (_Rb_tree_node_base *)p_Var6;
      }
      p_Var6 = (_Rb_tree_node *)p_Var7;
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    bVar1 = p_Var10 == p_Var9;
  }
  iVar3 = *(int *)(this + 0x14);
  if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var9) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_00020c3c:
  _M_erase(this,p_Var11);
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var10;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var10;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return iVar3;
}
