// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：setbuf
// 地址：0x41ce3d68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::setbuf(wchar_t*, int) */

wfilebuf * __thiscall std::wfilebuf::setbuf(wfilebuf *this,wchar_t *param_1,int param_2)

{
  int iVar1;

  iVar1 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  if (iVar1 == 0) {
    if (param_1 == (wchar_t *)0x0 && param_2 == 0) {
      *(undefined4 *)(this + 0x60) = 1;
    }
    else {
      iVar1 = 0;
      if (param_1 != (wchar_t *)0x0) {
        iVar1 = param_2;
      }
      if ((param_1 != (wchar_t *)0x0 && param_2 != 0) && -1 < iVar1) {
        *(wchar_t **)(this + 0x5c) = param_1;
        *(int *)(this + 0x60) = param_2;
      }
    }
  }
  return this;
}
