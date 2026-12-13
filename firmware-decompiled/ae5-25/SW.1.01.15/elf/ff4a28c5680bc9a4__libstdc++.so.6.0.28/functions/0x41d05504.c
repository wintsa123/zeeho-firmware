// 功能：构造 __xfer_bufptrs 对象。
// 名称：__xfer_bufptrs
// 地址：0x41d05504
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::wstringbuf const&,
   std::__cxx11::wstringbuf*) */

void __thiscall
std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,wstringbuf *param_1,wstringbuf *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 0x24);
  *(wstringbuf **)this = param_2;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    uVar3 = 0;
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    iVar2 = iVar2 - iVar6;
    iVar1 = *(int *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    *(int *)(this + 0x10) = iVar1 - iVar6 >> 2;
    *(int *)(this + 0x14) = iVar1 - iVar6 >> 0x1f;
    *(int *)(this + 0x18) = (int)(uVar3 - iVar6) >> 2;
    *(int *)(this + 0x1c) = (int)(uVar3 - iVar6) >> 0x1f;
    *(int *)(this + 8) = iVar2 >> 2;
    *(int *)(this + 0xc) = iVar2 >> 0x1f;
    if (iVar4 == 0) goto LAB_41d0558e;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (uVar3 < uVar5) {
    uVar3 = uVar5;
  }
  *(int *)(this + 0x28) = (int)(uVar5 - iVar4) >> 2;
  *(int *)(this + 0x2c) = (int)(uVar5 - iVar4) >> 0x1f;
  *(int *)(this + 0x30) = iVar2 - iVar6 >> 2;
  *(int *)(this + 0x34) = iVar2 - iVar6 >> 0x1f;
  *(int *)(this + 0x20) = iVar4 - iVar6 >> 2;
  *(int *)(this + 0x24) = iVar4 - iVar6 >> 0x1f;
LAB_41d0558e:
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar3 - iVar6) >> 2;
  }
  return;
}
