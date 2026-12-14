// 功能：实现 _M_replace_facet：处理相关业务逻辑；调用 std::locale::_Impl::_M_replace_facet、locale::id::_M_id、__throw_runtime_error、_M_install_facet，使用字符串 "locale::_Impl::_M_replace_facet"，根据条件分支处理，读写参数对象字段。
// 名称：_M_replace_facet
// 地址：0x41caae24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_Impl::_M_replace_facet(std::locale::_Impl const*, std::locale::id const*) */

void __thiscall std::locale::_Impl::_M_replace_facet(_Impl *this,_Impl *param_1,id *param_2)

{
  uint uVar1;
  facet *pfVar2;

  uVar1 = locale::id::_M_id(param_2);
  if ((*(int *)(param_1 + 8) - 1U < uVar1) ||
     (pfVar2 = *(facet **)(*(int *)(param_1 + 4) + uVar1 * 4), pfVar2 == (facet *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::_Impl::_M_replace_facet");
  }
  _M_install_facet(this,param_2,pfVar2);
  return;
}
