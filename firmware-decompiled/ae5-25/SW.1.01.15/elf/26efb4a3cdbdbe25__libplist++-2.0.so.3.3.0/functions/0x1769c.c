// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x1769c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, PList::Node*>,
   std::_Select1st<std::pair<std::__cxx11::string const, PList::Node*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   PList::Node*> > >::erase(std::__cxx11::string const&) */

int __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
::erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
        *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  void *__s1;
  uint uVar9;
  uint uVar10;
  _Rb_tree_node *p_Var11;
  _Rb_tree_node *p_Var12;
  void *pvVar13;
  _Rb_tree_node_base *p_Var14;

  p_Var5 = *(_Rb_tree_node **)(this + 8);
  p_Var14 = (_Rb_tree_node_base *)(this + 4);
  p_Var12 = (_Rb_tree_node *)p_Var14;
  if (p_Var5 == (_Rb_tree_node *)0x0) {
    bVar1 = true;
  }
  else {
    uVar9 = *(uint *)(param_1 + 4);
    pvVar13 = *(void **)param_1;
    p_Var11 = p_Var5;
    do {
      while( true ) {
        p_Var8 = p_Var11;
        __s1 = *(void **)(p_Var8 + 0x10);
        uVar10 = *(uint *)(p_Var8 + 0x14);
        uVar3 = uVar10;
        if (uVar9 <= uVar10) {
          uVar3 = uVar9;
        }
        if (uVar3 == 0) break;
        iVar2 = memcmp(__s1,pvVar13,uVar3);
        if (iVar2 == 0) {
          iVar2 = uVar10 - uVar9;
        }
        if (iVar2 < 0) goto LAB_0001773a;
        iVar2 = memcmp(pvVar13,__s1,uVar3);
        if (iVar2 == 0) goto LAB_000176ee;
LAB_000176f0:
        if (-1 < iVar2) {
          p_Var11 = *(_Rb_tree_node **)(p_Var8 + 0xc);
          if (*(_Rb_tree_node **)(p_Var8 + 8) != (_Rb_tree_node *)0x0) {
            p_Var6 = *(_Rb_tree_node **)(p_Var8 + 8);
            do {
              uVar10 = *(uint *)(p_Var6 + 0x14);
              uVar3 = uVar9;
              if (uVar10 <= uVar9) {
                uVar3 = uVar10;
              }
              if ((uVar3 == 0) ||
                 (iVar2 = memcmp(*(void **)(p_Var6 + 0x10),pvVar13,uVar3), iVar2 == 0)) {
                iVar2 = uVar10 - uVar9;
              }
              if (iVar2 < 0) {
                p_Var7 = *(_Rb_tree_node **)(p_Var6 + 0xc);
              }
              else {
                p_Var7 = *(_Rb_tree_node **)(p_Var6 + 8);
                p_Var8 = p_Var6;
              }
              p_Var6 = p_Var7;
            } while (p_Var7 != (_Rb_tree_node *)0x0);
          }
          while (p_Var11 != (_Rb_tree_node *)0x0) {
            uVar10 = *(uint *)(p_Var11 + 0x14);
            uVar3 = uVar9;
            if (uVar10 <= uVar9) {
              uVar3 = uVar10;
            }
            if ((uVar3 == 0) ||
               (iVar2 = memcmp(pvVar13,*(void **)(p_Var11 + 0x10),uVar3), iVar2 == 0)) {
              iVar2 = uVar9 - uVar10;
            }
            if (iVar2 < 0) {
              p_Var11 = *(_Rb_tree_node **)(p_Var11 + 8);
              p_Var12 = p_Var11;
            }
            else {
              p_Var11 = *(_Rb_tree_node **)(p_Var11 + 0xc);
            }
          }
          iVar2 = *(int *)(this + 0x14);
          if (*(_Rb_tree_node **)(this + 0xc) != p_Var8 || p_Var12 != (_Rb_tree_node *)p_Var14) {
            if (p_Var12 == p_Var8) {
              return 0;
            }
            do {
              p_Var5 = (_Rb_tree_node *)std::_Rb_tree_increment((_Rb_tree_node_base *)p_Var8);
              pvVar13 = (void *)std::_Rb_tree_rebalance_for_erase
                                          ((_Rb_tree_node_base *)p_Var8,p_Var14);
              if (*(void **)((int)pvVar13 + 0x10) != (void *)((int)pvVar13 + 0x18)) {
                operator_delete(*(void **)((int)pvVar13 + 0x10));
              }
              operator_delete(pvVar13);
              iVar4 = *(int *)(this + 0x14);
              *(int *)(this + 0x14) = iVar4 + -1;
              p_Var8 = p_Var5;
            } while (p_Var12 != p_Var5);
            return iVar2 - (iVar4 + -1);
          }
          goto LAB_0001771a;
        }
        p_Var11 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var12 = p_Var8;
        if (*(_Rb_tree_node **)(p_Var8 + 8) == (_Rb_tree_node *)0x0) goto LAB_000176fc;
      }
      if (-1 < (int)(uVar10 - uVar9)) {
LAB_000176ee:
        iVar2 = uVar9 - uVar10;
        goto LAB_000176f0;
      }
LAB_0001773a:
      p_Var11 = *(_Rb_tree_node **)(p_Var8 + 0xc);
    } while (*(_Rb_tree_node **)(p_Var8 + 0xc) != (_Rb_tree_node *)0x0);
LAB_000176fc:
    bVar1 = p_Var14 == (_Rb_tree_node_base *)p_Var12;
  }
  iVar2 = *(int *)(this + 0x14);
  if (*(_Rb_tree_node **)(this + 0xc) != p_Var12) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_0001771a:
  _M_erase(this,p_Var5);
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var14;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var14;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return iVar2;
}
