// 功能：功能未能确认；可见对 _M_const_cast、_M_end 的调用。
// 名称：_M_get_insert_hint_equal_pos
// 地址：0x325cb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_get_insert_hint_equal_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::_M_get_insert_hint_equal_pos
                   (string *param_1,
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *p_Var2;
  char cVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  undefined4 *puVar7;
  string *psVar8;
  _Rb_tree_node_base **pp_Var9;
  int *piVar10;
  _Rb_tree_node_base **pp_Var11;
  undefined4 local_44;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_40;
  string *local_3c;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_14 [2];

  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  p_Var4 = (_Rb_tree_node_base *)
           _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
           _M_const_cast((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_44);
  local_2c = p_Var4;
  p_Var5 = (_Rb_tree_node_base *)_M_end(local_40);
  p_Var2 = local_40;
  if (p_Var4 != p_Var5) {
    psVar8 = (string *)_S_key(local_2c);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,psVar8,param_4);
    p_Var4 = local_2c;
    if (cVar3 == '\x01') {
      local_34 = local_2c;
      piVar10 = (int *)_M_rightmost(local_40);
      p_Var2 = local_40;
      if (p_Var4 == (_Rb_tree_node_base *)*piVar10) {
        local_20 = (_Rb_tree_node_base *)0x0;
        pp_Var9 = (_Rb_tree_node_base **)_M_rightmost(local_40);
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_20,
                   pp_Var9);
        return local_3c;
      }
      puVar7 = (undefined4 *)
               _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                           *)&local_34);
      psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
      cVar3 = less<std::__cxx11::string>::operator()
                        ((less<std::__cxx11::string> *)p_Var2,psVar8,param_4);
      if (cVar3 == '\x01') {
        local_18 = (_Rb_tree_node_base *)0x0;
        local_14[0] = (_Rb_tree_node_base *)0x0;
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_18,
                   local_14);
        return local_3c;
      }
      iVar6 = _S_right(local_2c);
      if (iVar6 == 0) {
        local_1c = (_Rb_tree_node_base *)0x0;
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_1c,
                   &local_2c);
        return local_3c;
      }
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_34,
                 &local_34);
      return local_3c;
    }
    local_30 = local_2c;
    piVar10 = (int *)_M_leftmost(local_40);
    p_Var2 = local_40;
    if (p_Var4 == (_Rb_tree_node_base *)*piVar10) {
      pp_Var9 = (_Rb_tree_node_base **)_M_leftmost(local_40);
      pp_Var11 = (_Rb_tree_node_base **)_M_leftmost(local_40);
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,pp_Var9,
                 pp_Var11);
      return local_3c;
    }
    puVar7 = (undefined4 *)
             _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
             operator--((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                         *)&local_30);
    psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_4,psVar8);
    if (cVar3 == '\x01') {
      _M_get_insert_equal_pos(local_3c);
      return local_3c;
    }
    iVar6 = _S_right(local_30);
    if (iVar6 == 0) {
      local_24 = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_24,
                 &local_30);
      return local_3c;
    }
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_2c,
               &local_2c);
    return local_3c;
  }
  iVar6 = size(local_40);
  p_Var2 = local_40;
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)_M_rightmost(local_40);
    psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_4,psVar8);
    if (cVar3 != '\x01') {
      bVar1 = true;
      goto LAB_00325d20;
    }
  }
  bVar1 = false;
LAB_00325d20:
  if (bVar1) {
    local_28 = (_Rb_tree_node_base *)0x0;
    pp_Var9 = (_Rb_tree_node_base **)_M_rightmost(local_40);
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_3c,&local_28,pp_Var9
              );
  }
  else {
    _M_get_insert_equal_pos(local_3c);
  }
  return local_3c;
}
