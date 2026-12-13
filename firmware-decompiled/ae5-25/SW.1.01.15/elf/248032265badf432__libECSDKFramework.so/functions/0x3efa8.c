// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、memcmp 的调用。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
// 地址：0x3efa8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f1a4) */
/* WARNING: Removing unreachable block (ram,0x0003f1d2) */
/* WARNING: Removing unreachable block (ram,0x0003f1c0) */
/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, AEvent::Item> >, bool>
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, AEvent::Item>,
   std::_Select1st<std::pair<std::__cxx11::string const, AEvent::Item> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   AEvent::Item> > >::_M_emplace_unique<std::pair<std::__cxx11::string, AEvent::Item>
   >(std::pair<std::__cxx11::string, AEvent::Item>&&) */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *in_r2;
  int *piVar6;
  int iVar7;
  int *piVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  uint uVar13;
  size_t __n;
  uint uVar14;
  void *__s1;
  void *__s2;
  _Rb_tree_node_base *local_40;
  int *local_34;

  p_Var2 = operator_new(0x3c);
  piVar8 = in_r2 + 2;
  piVar6 = (int *)*in_r2;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  if (piVar6 == piVar8) {
    iVar3 = in_r2[3];
    *(int *)(p_Var2 + 0x18) = *piVar8;
    iVar5 = in_r2[4];
    iVar7 = in_r2[5];
    *(int *)(p_Var2 + 0x1c) = iVar3;
    *(int *)(p_Var2 + 0x20) = iVar5;
    *(int *)(p_Var2 + 0x24) = iVar7;
  }
  else {
    iVar3 = in_r2[2];
    *(int **)(p_Var2 + 0x10) = piVar6;
    *(int *)(p_Var2 + 0x18) = iVar3;
  }
  *in_r2 = (int)piVar8;
  iVar3 = in_r2[6];
  local_34 = (int *)in_r2[9];
  *(int *)(p_Var2 + 0x14) = in_r2[1];
  *(int *)(p_Var2 + 0x28) = iVar3;
  iVar3 = in_r2[8];
  in_r2[1] = 0;
  *(undefined1 *)(in_r2 + 2) = 0;
  *(int *)(p_Var2 + 0x2c) = in_r2[7];
  *(int *)(p_Var2 + 0x30) = iVar3;
  in_r2[7] = 0;
  in_r2[8] = 0;
  if (local_34 != (int *)0x0) {
    local_34 = (int *)(**(code **)(*local_34 + 0xc))();
  }
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  p_Var11 = *(_Rb_tree_node_base **)(in_r1 + 8);
  iVar3 = in_r2[10];
  *(int **)(p_Var2 + 0x34) = local_34;
  *(int *)(p_Var2 + 0x38) = iVar3;
  if (p_Var11 == (_Rb_tree_node_base *)0x0) {
    p_Var10 = p_Var9;
LAB_0003f10c:
    local_40 = *(_Rb_tree_node_base **)(in_r1 + 0xc);
    if (local_40 == p_Var10) goto LAB_0003f142;
    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
    uVar14 = *(uint *)(p_Var2 + 0x14);
    uVar12 = *(uint *)(p_Var11 + 0x14);
    __s2 = *(void **)(p_Var11 + 0x10);
    __s1 = *(void **)(p_Var2 + 0x10);
    local_40 = p_Var10;
    __n = uVar14;
    if (uVar12 <= uVar14) {
      __n = uVar12;
    }
  }
  else {
    __s1 = *(void **)(p_Var2 + 0x10);
    uVar14 = *(uint *)(p_Var2 + 0x14);
    while( true ) {
      __s2 = *(void **)(p_Var11 + 0x10);
      uVar12 = *(uint *)(p_Var11 + 0x14);
      __n = uVar14;
      if (uVar12 <= uVar14) {
        __n = uVar12;
      }
      if ((__n == 0) || (iVar3 = memcmp(__s1,__s2,__n), iVar3 == 0)) {
        iVar3 = uVar14 - uVar12;
      }
      if (iVar3 < 0) {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var11 + 8);
      }
      else {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var11 + 0xc);
      }
      if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
      p_Var11 = p_Var10;
    }
    p_Var10 = p_Var11;
    local_40 = p_Var11;
    if (iVar3 < 0) goto LAB_0003f10c;
  }
  if ((__n == 0) || (iVar3 = memcmp(__s2,__s1,__n), iVar3 == 0)) {
    iVar3 = uVar12 - uVar14;
  }
  if (iVar3 < 0) {
    if (local_40 != (_Rb_tree_node_base *)0x0) {
LAB_0003f142:
      if (p_Var9 == local_40) {
        bVar1 = true;
      }
      else {
        uVar12 = *(uint *)(local_40 + 0x14);
        uVar13 = *(uint *)(p_Var2 + 0x14);
        uVar14 = uVar13;
        if (uVar12 <= uVar13) {
          uVar14 = uVar12;
        }
        if ((uVar14 == 0) ||
           (iVar3 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(local_40 + 0x10),uVar14), iVar3 == 0
           )) {
          iVar3 = uVar13 - uVar12;
        }
        bVar1 = SUB41((uint)iVar3 >> 0x1f,0);
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_40,p_Var9);
      iVar3 = *(int *)(in_r1 + 0x14);
      *(_Rb_tree_node_base **)param_1 = p_Var2;
      param_1[4] = (pair_conflict)0x1;
      *(int *)(in_r1 + 0x14) = iVar3 + 1;
      return param_1;
    }
    local_34 = *(int **)(p_Var2 + 0x34);
    p_Var11 = (_Rb_tree_node_base *)0x0;
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))();
  }
  piVar6 = *(int **)(p_Var2 + 0x30);
  if (piVar6 != (int *)0x0) {
    piVar8 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      if (*(code **)(*piVar6 + 8) !=
          _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      piVar8 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        pcVar4 = *(code **)(*piVar6 + 0xc);
        if (pcVar4 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        else {
          (*pcVar4)(piVar6);
        }
      }
    }
  }
  if (p_Var2 + 0x18 != *(_Rb_tree_node_base **)(p_Var2 + 0x10)) {
    operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
  }
  operator_delete(p_Var2);
  *(_Rb_tree_node_base **)param_1 = p_Var11;
  param_1[4] = (pair_conflict)0x0;
  return param_1;
}
