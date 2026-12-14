// 功能：实现 __money_put<wchar_t>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > std::__facet_shims::__money_put<wchar_t>、std::__facet_shims::__money_put<wchar_t>、__throw_logic_error、__cxx11::wstring::_M_construct<wchar_t_const*>、operator_delete，使用字符串 "uninitialized __any…
// 名称：__money_put<wchar_t>
// 地址：0x41cc2db4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__money_put<wchar_t>(std::integral_constant<bool, true>, std::locale::facet
   const*, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double, std::__facet_shims::__any_string const*) */

__facet_shims * __thiscall
std::__facet_shims::__money_put<wchar_t>
          (__facet_shims *this,undefined4 param_2,int *param_3,undefined1 *param_4,
          undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,int *param_9)

{
  __facet_shims *p_Var1;
  int *piVar2;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];

  if (param_9 == (int *)0x0) {
    uStack_34 = param_5;
    local_38 = param_4;
    (**(code **)(*param_3 + 8))(this,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_9[6] == 0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("uninitialized __any_string");
    }
    p_Var1 = this;
    piVar2 = param_3;
    local_38 = auStack_30;
    __cxx11::wstring::_M_construct<wchar_t_const*>(&local_38,*param_9,*param_9 + param_9[1] * 4,0);
    (**(code **)(*param_3 + 0xc))
              (this,param_3,param_4,param_5,param_6,param_7,param_8,&local_38,p_Var1,piVar2);
    if (local_38 != auStack_30) {
      operator_delete(local_38);
    }
  }
  return this;
}
