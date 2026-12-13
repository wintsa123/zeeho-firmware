// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// 名称：operator>>
// 地址：0x265570
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(std::streambuf*) */

istream * __thiscall std::istream::operator>>(istream *this,streambuf *param_1)

{
  ios *piVar1;
  int iVar2;
  uint uVar3;
  sentry local_14 [3];
  bool local_11 [5];

  sentry::sentry(local_14,this,false);
  if (local_14[0] == (sentry)0x0) {
    if (param_1 != (streambuf *)0x0) {
      return this;
    }
  }
  else {
    piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
    if (param_1 == (streambuf *)0x0) goto LAB_002655d0;
    iVar2 = __copy_streambufs_eof<char,std::char_traits<char>>
                      (*(streambuf **)(piVar1 + 0x78),param_1,local_11);
    if (iVar2 != 0) {
      if (local_11[0] == false) {
        return this;
      }
      uVar3 = 2;
LAB_002655a8:
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar3);
      return this;
    }
    if (local_11[0] != false) {
      uVar3 = 6;
      goto LAB_002655a8;
    }
  }
  piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
LAB_002655d0:
  ios::clear(piVar1,*(uint *)(piVar1 + 0x14) | 4);
  return this;
}
