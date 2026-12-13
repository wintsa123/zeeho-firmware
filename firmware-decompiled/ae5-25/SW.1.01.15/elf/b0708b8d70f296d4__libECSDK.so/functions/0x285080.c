// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// 名称：operator<<
// 地址：0x285080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::streambuf*) */

ostream * __thiscall std::ostream::operator<<(ostream *this,streambuf *param_1)

{
  ios *piVar1;
  int iVar2;
  bool bStack_19;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] == (sentry)0x0) {
    if (param_1 == (streambuf *)0x0) {
      piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
      goto LAB_002850e0;
    }
  }
  else {
    piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
    if (param_1 == (streambuf *)0x0) {
LAB_002850e0:
      ios::clear(piVar1,*(uint *)(piVar1 + 0x14) | 1);
      sentry::~sentry(local_18);
      return this;
    }
    iVar2 = __copy_streambufs_eof<char,std::char_traits<char>>
                      (param_1,*(streambuf **)(piVar1 + 0x78),&bStack_19);
    if (iVar2 == 0) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    }
  }
  sentry::~sentry(local_18);
  return this;
}
