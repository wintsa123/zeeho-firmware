// 功能：实现 _M_get_insert_hint_unique_pos：设置、写入或发送数据；调用 _M_const_cast、_M_end、_S_key、operator、_M_leftmost，操作全局量 LAB_002427a0，根据条件分支处理。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x242738
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<long const, long> >, long
   const&) */

pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_get_insert_hint_unique_pos
          (pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *param_1,
          _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
          *param_2,undefined4 param_3,long *param_4)

{
  bool bVar1;
  _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
  *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  undefined4 *puVar6;
  long *plVar7;
  _Rb_tree_node_base **pp_Var8;
  int *piVar9;
  _Rb_tree_node_base **pp_Var10;
  undefined4 local_3c;
  _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
  *local_38;
  pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_14 [2];

  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  p_Var3 = (_Rb_tree_node_base *)
           _Rb_tree_const_iterator<std::pair<long_const,long>>::_M_const_cast
                     ((_Rb_tree_const_iterator<std::pair<long_const,long>> *)&local_3c);
  local_28 = p_Var3;
  p_Var4 = (_Rb_tree_node_base *)_M_end(local_38);
  p_Var2 = local_38;
  if (p_Var3 != p_Var4) {
    plVar7 = (long *)_S_key(local_28);
    iVar5 = less<long>::operator()((less<long> *)p_Var2,param_4,plVar7);
    p_Var3 = local_28;
    p_Var2 = local_38;
    if (iVar5 != 0) {
      local_2c = local_28;
      piVar9 = (int *)_M_leftmost(local_38);
      p_Var2 = local_38;
      if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
        pp_Var8 = (_Rb_tree_node_base **)_M_leftmost(local_38);
        pp_Var10 = (_Rb_tree_node_base **)_M_leftmost(local_38);
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,pp_Var8,pp_Var10);
        return local_34;
      }
      puVar6 = (undefined4 *)
               _Rb_tree_iterator<std::pair<long_const,long>>::operator--
                         ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_2c);
      plVar7 = (long *)_S_key((_Rb_tree_node_base *)*puVar6);
      iVar5 = less<long>::operator()((less<long> *)p_Var2,plVar7,param_4);
      if (iVar5 == 0) {
        _M_get_insert_unique_pos((long *)local_34);
        return local_34;
      }
      iVar5 = _S_right(local_2c);
      if (iVar5 == 0) {
        local_20 = (_Rb_tree_node_base *)0x0;
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>(local_34,&local_20,&local_2c);
        return local_34;
      }
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,&local_28,&local_28);
      return local_34;
    }
    plVar7 = (long *)_S_key(local_28);
    iVar5 = less<long>::operator()((less<long> *)p_Var2,plVar7,param_4);
    p_Var3 = local_28;
    if (iVar5 == 0) {
      local_14[0] = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                (local_34,&local_28,local_14);
      return local_34;
    }
    local_30 = local_28;
    piVar9 = (int *)_M_rightmost(local_38);
    p_Var2 = local_38;
    if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
      local_1c = (_Rb_tree_node_base *)0x0;
      pp_Var8 = (_Rb_tree_node_base **)_M_rightmost(local_38);
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                (local_34,&local_1c,pp_Var8);
      return local_34;
    }
    puVar6 = (undefined4 *)
             _Rb_tree_iterator<std::pair<long_const,long>>::operator++
                       ((_Rb_tree_iterator<std::pair<long_const,long>> *)&local_30);
    plVar7 = (long *)_S_key((_Rb_tree_node_base *)*puVar6);
    iVar5 = less<long>::operator()((less<long> *)p_Var2,param_4,plVar7);
    if (iVar5 == 0) {
      _M_get_insert_unique_pos((long *)local_34);
      return local_34;
    }
    iVar5 = _S_right(local_28);
    if (iVar5 == 0) {
      local_18 = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                (local_34,&local_18,&local_28);
      return local_34;
    }
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,&local_30,&local_30);
    return local_34;
  }
  iVar5 = size(local_38);
  p_Var2 = local_38;
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)_M_rightmost(local_38);
    plVar7 = (long *)_S_key((_Rb_tree_node_base *)*puVar6);
    iVar5 = less<long>::operator()((less<long> *)p_Var2,plVar7,param_4);
    if (iVar5 != 0) {
      bVar1 = true;
      goto LAB_002427a0;
    }
  }
  bVar1 = false;
LAB_002427a0:
  if (bVar1) {
    local_24 = (_Rb_tree_node_base *)0x0;
    pp_Var8 = (_Rb_tree_node_base **)_M_rightmost(local_38);
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              (local_34,&local_24,pp_Var8);
  }
  else {
    _M_get_insert_unique_pos((long *)local_34);
  }
  return local_34;
}
