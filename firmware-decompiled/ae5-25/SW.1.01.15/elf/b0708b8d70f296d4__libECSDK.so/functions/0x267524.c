// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// 名称：operator>>
// 地址：0x267524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wistream * __thiscall std::wistream::operator>>(wistream *this,wstreambuf *param_1)

{
  wios *pwVar1;
  int iVar2;
  uint uVar3;
  sentry local_14 [3];
  bool local_11 [5];

  sentry::sentry(local_14,this,false);
  if (local_14[0] == (sentry)0x0) {
    if (param_1 != (wstreambuf *)0x0) {
      return this;
    }
  }
  else {
    pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
    if (param_1 == (wstreambuf *)0x0) goto LAB_00267584;
    iVar2 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (*(wstreambuf **)(pwVar1 + 0x7c),param_1,local_11);
    if (iVar2 != 0) {
      if (local_11[0] == false) {
        return this;
      }
      uVar3 = 2;
LAB_0026755c:
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar3);
      return this;
    }
    if (local_11[0] != false) {
      uVar3 = 6;
      goto LAB_0026755c;
    }
  }
  pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
LAB_00267584:
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 4);
  return this;
}
