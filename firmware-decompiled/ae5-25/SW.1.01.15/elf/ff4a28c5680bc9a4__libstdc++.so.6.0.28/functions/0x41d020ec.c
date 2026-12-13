// 功能：析构 __xfer_bufptrs 对象。
// 名称：~__xfer_bufptrs
// 地址：0x41d020ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::__xfer_bufptrs::~__xfer_bufptrs() */

__xfer_bufptrs * __thiscall
std::__cxx11::stringbuf::__xfer_bufptrs::~__xfer_bufptrs(__xfer_bufptrs *this)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  pcVar1 = *(char **)this;
  iVar4 = *(int *)(pcVar1 + 0x24);
  if (*(int *)(this + 0xc) != -1 || *(int *)(this + 8) != -1) {
    iVar2 = *(int *)(this + 0x10);
    iVar3 = *(int *)(this + 0x18);
    *(int *)(pcVar1 + 4) = *(int *)(this + 8) + iVar4;
    *(int *)(pcVar1 + 8) = iVar2 + iVar4;
    *(int *)(pcVar1 + 0xc) = iVar3 + iVar4;
  }
  if (*(int *)(this + 0x24) != -1 || *(int *)(this + 0x20) != -1) {
    _M_pbump(pcVar1,(char *)(iVar4 + *(int *)(this + 0x20)),
             CONCAT44(iVar4,*(int *)(this + 0x30) + iVar4));
  }
  return this;
}
