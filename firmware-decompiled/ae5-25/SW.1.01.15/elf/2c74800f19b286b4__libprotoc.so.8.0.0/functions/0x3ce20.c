// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,…：处理相关业务逻辑；调用 std::tuple<std::__cxx11::string const&>, std::tuple<> >、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、operator_new、__cxx11::string::_M_…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x3ce20
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  void *__s2;
  uint uVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  bool bVar11;
  uint local_50;
  uint local_4c;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var2 = operator_new(0x40);
  piVar6 = (int *)*param_4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  iVar5 = *piVar6;
  __cxx11::string::_M_construct<char*>(p_Var2 + 0x10,iVar5,piVar6[1] + iVar5,0);
  p_Var10 = (_Rb_tree_node_base *)(param_1 + 4);
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x30;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  if (p_Var10 == param_2) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_0003cfb8:
      _M_get_insert_unique_pos((string *)&local_30);
      param_2 = local_30;
      p_Var4 = p_Stack_2c;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
        if (p_Var2 + 0x30 != *(_Rb_tree_node_base **)(p_Var2 + 0x28)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x28));
        }
        local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
LAB_0003ceca:
        if (p_Var2 + 0x18 != local_40) {
          operator_delete(local_40);
        }
        operator_delete(p_Var2);
        return param_2;
      }
      goto LAB_0003cf26;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    uVar8 = *(uint *)(p_Var2 + 0x14);
    uVar9 = *(uint *)(p_Var3 + 0x14);
    uVar7 = uVar9;
    if (uVar8 <= uVar9) {
      uVar7 = uVar8;
    }
    if ((uVar7 == 0) ||
       (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),*(void **)(p_Var2 + 0x10),uVar7), iVar5 == 0)) {
      iVar5 = uVar9 - uVar8;
    }
    if (-1 < iVar5) goto LAB_0003cfb8;
LAB_0003cf78:
    bVar11 = p_Var10 == p_Var3;
    p_Var4 = p_Var3;
joined_r0x0003cf84:
    bVar1 = true;
    if (bVar11) goto LAB_0003cf36;
    local_50 = *(uint *)(p_Var2 + 0x14);
    local_4c = *(uint *)(p_Var4 + 0x14);
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar7 = local_50;
    if (local_4c <= local_50) {
      uVar7 = local_4c;
    }
    __s2 = *(void **)(p_Var4 + 0x10);
    param_2 = p_Var4;
  }
  else {
    local_50 = *(uint *)(p_Var2 + 0x14);
    local_4c = *(uint *)(param_2 + 0x14);
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar7 = local_50;
    if (local_4c <= local_50) {
      uVar7 = local_4c;
    }
    __s2 = *(void **)(param_2 + 0x10);
    p_Var4 = param_2;
    if (uVar7 != 0) {
      iVar5 = memcmp(local_40,__s2,uVar7);
      if (iVar5 == 0) {
        iVar5 = local_50 - local_4c;
      }
      if (-1 < iVar5) {
        iVar5 = memcmp(__s2,local_40,uVar7);
        if (iVar5 == 0) goto LAB_0003cebc;
        goto LAB_0003cec2;
      }
LAB_0003ceee:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar8 = *(uint *)(p_Var3 + 0x14);
        uVar7 = local_50;
        if (uVar8 <= local_50) {
          uVar7 = uVar8;
        }
        if ((uVar7 == 0) || (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),local_40,uVar7), iVar5 == 0))
        {
          iVar5 = uVar8 - local_50;
        }
        if (-1 < iVar5) goto LAB_0003cfb8;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0003cf78;
      }
LAB_0003cf26:
      bVar11 = p_Var10 == p_Var4 || param_2 != (_Rb_tree_node_base *)0x0;
      goto joined_r0x0003cf84;
    }
    if ((int)(local_50 - local_4c) < 0) goto LAB_0003ceee;
LAB_0003cebc:
    iVar5 = local_4c - local_50;
LAB_0003cec2:
    if (-1 < iVar5) goto LAB_0003ceca;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) {
      param_2 = (_Rb_tree_node_base *)0x0;
      goto LAB_0003cf26;
    }
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar8 = local_50;
    if (uVar9 <= local_50) {
      uVar8 = uVar9;
    }
    if ((uVar8 == 0) || (iVar5 = memcmp(local_40,*(void **)(p_Var4 + 0x10),uVar8), iVar5 == 0)) {
      iVar5 = local_50 - uVar9;
    }
    if (-1 < iVar5) goto LAB_0003cfb8;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar1 = true;
      goto LAB_0003cf36;
    }
  }
  p_Var4 = param_2;
  if ((uVar7 == 0) || (iVar5 = memcmp(local_40,__s2,uVar7), iVar5 == 0)) {
    iVar5 = local_50 - local_4c;
  }
  bVar1 = SUB41((uint)iVar5 >> 0x1f,0);
LAB_0003cf36:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var10);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
