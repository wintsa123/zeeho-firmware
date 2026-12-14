// 功能：实现 showmanyc：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::showmanyc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：showmanyc
// 地址：0x41d00a7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::showmanyc() */

int __thiscall std::__cxx11::wstringbuf::showmanyc(wstringbuf *this)

{
  uint uVar1;
  uint uVar2;

  if (-1 < *(int *)(this + 0x20) << 0x1c) {
    return -1;
  }
  uVar1 = *(uint *)(this + 0x14);
  uVar2 = *(uint *)(this + 0xc);
  if ((uVar1 != 0) && (uVar2 < uVar1)) {
    *(uint *)(this + 0xc) = uVar1;
    uVar2 = uVar1;
  }
  return (int)(uVar2 - *(int *)(this + 8)) >> 2;
}
