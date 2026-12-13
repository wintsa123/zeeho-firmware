// 功能：析构 __xfer_bufptrs 对象。
// 名称：~__xfer_bufptrs
// 地址：0x41d055a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::__xfer_bufptrs::~__xfer_bufptrs() */

__xfer_bufptrs * __thiscall
std::__cxx11::wstringbuf::__xfer_bufptrs::~__xfer_bufptrs(__xfer_bufptrs *this)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  wchar_t wVar4;

  pwVar1 = *(wchar_t **)this;
  wVar4 = pwVar1[9];
  if (*(int *)(this + 0xc) != -1 || *(int *)(this + 8) != -1) {
    iVar2 = *(int *)(this + 0x10);
    iVar3 = *(int *)(this + 0x18);
    pwVar1[1] = wVar4 + *(int *)(this + 8) * 4;
    pwVar1[2] = wVar4 + iVar2 * 4;
    pwVar1[3] = wVar4 + iVar3 * 4;
  }
  if (*(int *)(this + 0x24) != -1 || *(int *)(this + 0x20) != -1) {
    _M_pbump(pwVar1,(wchar_t *)(wVar4 + *(int *)(this + 0x20) * 4),
             CONCAT44(wVar4,wVar4 + *(int *)(this + 0x30) * 4));
  }
  return this;
}
