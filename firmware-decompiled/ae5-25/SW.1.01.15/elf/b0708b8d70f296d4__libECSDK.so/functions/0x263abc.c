// 功能：实现 __money_put<wchar_t>：设置、写入或发送数据；调用 block、std::char_traits<wchar_t> > std::__facet_shims::__money_put<wchar_t>、std::__facet_shims::__money_put<wchar_t>、__throw_logic_error、std::wstring::wstring，使用字符串 "uninitialized __any_string"，根据条件分支处理，包含循环遍历。
// 名称：__money_put<wchar_t>
// 地址：0x263abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00263b82) */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__money_put<wchar_t>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double, std::__facet_shims::__any_string const*) */

__facet_shims * __thiscall
std::__facet_shims::__money_put<wchar_t>
          (__facet_shims *this,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined1 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;

  if (param_9 == (undefined4 *)0x0) {
    uStack_2c = param_5;
    local_30 = param_4;
    (**(code **)(*param_3 + 8))(this,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_9[6] == 0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("uninitialized __any_string");
    }
    std::wstring::wstring
              ((wstring *)&local_30,(wchar_t *)*param_9,param_9[1],(allocator *)&local_38);
    uStack_34 = param_5;
    local_38 = param_4;
    (**(code **)(*param_3 + 0xc))
              (this,param_3,param_4,param_5,param_6,param_7,param_8,(wstring *)&local_30);
    if ((allocator *)(local_30 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
      piVar2 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
  }
  return this;
}
