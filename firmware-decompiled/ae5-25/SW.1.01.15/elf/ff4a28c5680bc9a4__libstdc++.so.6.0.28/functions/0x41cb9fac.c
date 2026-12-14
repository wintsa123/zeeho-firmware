// 功能：实现 _M_release：清理、释放相关资源或注销对象；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、decltype，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_release
// 地址：0x41cb9fac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cb9fdc) */
/* WARNING: Removing unreachable block (ram,0x41cba03c) */
/* WARNING: Removing unreachable block (ram,0x41cba02a) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;

  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = *(int *)p_Var2;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    if (*(code **)(*(int *)this + 8) !=
        _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
      (**(code **)(*(int *)this + 8))();
    }
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0xc);
      if (UNRECOVERED_JUMPTABLE == _M_destroy) {
                    /* WARNING: Could not recover jumptable at 0x41cba028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)this + 4))();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x41cba044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}
