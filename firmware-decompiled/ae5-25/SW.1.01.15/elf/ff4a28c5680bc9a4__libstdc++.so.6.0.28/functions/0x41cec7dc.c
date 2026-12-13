// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// 名称：operator>>
// 地址：0x41cec7dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(std::streambuf*) */

istream * __thiscall std::istream::operator>>(istream *this,streambuf *param_1)

{
  int iVar1;
  uint uVar2;
  sentry local_14 [3];
  bool local_11 [5];

  sentry::sentry(local_14,this,false);
  if (local_14[0] == (sentry)0x0) {
    if (param_1 != (streambuf *)0x0) {
      return this;
    }
  }
  else if (param_1 != (streambuf *)0x0) {
    iVar1 = __copy_streambufs_eof<char,std::char_traits<char>>
                      (*(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78),param_1,local_11
                      );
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
    goto LAB_41cec820;
  }
  uVar2 = 4;
LAB_41cec820:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar2);
  return this;
}
