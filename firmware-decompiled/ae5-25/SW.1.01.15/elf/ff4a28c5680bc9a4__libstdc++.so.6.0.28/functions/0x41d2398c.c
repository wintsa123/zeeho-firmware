// 功能：实现 _M_erase_from：清理、释放相关资源或注销对象；调用 std::filesystem::__cxx11::path::_List::_Impl::_M_erase_from、_Impl_deleter::operator、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_erase_from
// 地址：0x41d2398c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::_Impl::_M_erase_from(std::filesystem::__cxx11::path::_Cmpt
   const*) */

void __thiscall
std::filesystem::__cxx11::path::_List::_Impl::_M_erase_from(_Impl *this,_Cmpt *param_1)

{
  _Impl *p_Var1;
  _Impl_deleter *this_00;
  int iVar2;
  _Impl *p_Var3;
  _Impl *p_Var4;
  int iVar5;
  bool bVar6;

  iVar2 = *(int *)this;
  p_Var3 = this + ((int)param_1 - (int)(this + 8)) + 8;
  iVar5 = iVar2 * 0x20;
  if (p_Var3 != this + iVar5 + 8) {
    p_Var4 = p_Var3 + 8;
    do {
      p_Var1 = p_Var3 + 0x18;
      this_00 = (_Impl_deleter *)(p_Var3 + 0x18);
      p_Var3 = p_Var3 + 0x20;
      if (*(_Impl **)p_Var1 != (_Impl *)0x0) {
        _Impl_deleter::operator()(this_00,*(_Impl **)p_Var1);
      }
      p_Var1 = p_Var4 + -8;
      bVar6 = *(_Impl **)p_Var1 != p_Var4;
      p_Var4 = p_Var4 + 0x20;
      if (bVar6) {
        operator_delete(*(_Impl **)p_Var1);
      }
    } while (p_Var3 != this + iVar5 + 8);
    iVar2 = *(int *)this;
  }
  *(int *)this = iVar2 - (iVar5 - ((int)param_1 - (int)(this + 8)) >> 5);
  return;
}
