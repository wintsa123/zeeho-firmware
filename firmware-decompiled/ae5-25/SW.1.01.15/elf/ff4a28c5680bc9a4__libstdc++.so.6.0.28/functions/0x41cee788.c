// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE、sentry::sentry、__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>、wios::clear，操作全局量 LAB_41cee7cc，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x41cee788
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wistream * __thiscall std::wistream::operator>>(wistream *this,wstreambuf *param_1)

{
  int iVar1;
  uint uVar2;
  sentry local_14 [3];
  bool local_11 [5];

  sentry::sentry(local_14,this,false);
  if (local_14[0] == (sentry)0x0) {
    if (param_1 != (wstreambuf *)0x0) {
      return this;
    }
  }
  else if (param_1 != (wstreambuf *)0x0) {
    iVar1 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (*(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c),param_1,
                       local_11);
    if (iVar1 == 0) {
      if (local_11[0] == false) {
        uVar2 = 4;
      }
      else {
        uVar2 = 6;
      }
    }
    else {
      if (local_11[0] == false) {
        return this;
      }
      uVar2 = 2;
    }
    goto LAB_41cee7cc;
  }
  uVar2 = 4;
LAB_41cee7cc:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar2);
  return this;
}
