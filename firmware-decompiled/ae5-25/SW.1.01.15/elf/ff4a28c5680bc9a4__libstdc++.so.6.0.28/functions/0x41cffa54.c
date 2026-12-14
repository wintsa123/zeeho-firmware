// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE、sentry::sentry、sentry::~sentry、__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>、wios::clear，操作全局量 LAB_41cffa8a、LAB_41cffa98，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x41cffa54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wostream * __thiscall std::wostream::operator<<(wostream *this,wstreambuf *param_1)

{
  int iVar1;
  uint uVar2;
  bool bStack_19;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] == (sentry)0x0) {
    if (param_1 != (wstreambuf *)0x0) {
LAB_41cffa8a:
      sentry::~sentry(local_18);
      return this;
    }
  }
  else if (param_1 != (wstreambuf *)0x0) {
    iVar1 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (param_1,*(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c),
                       &bStack_19);
    if (iVar1 != 0) goto LAB_41cffa8a;
    uVar2 = 4;
    goto LAB_41cffa98;
  }
  uVar2 = 1;
LAB_41cffa98:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar2);
  sentry::~sentry(local_18);
  return this;
}
