// 功能：构造 __xfer_bufptrs 对象。
// 名称：__xfer_bufptrs
// 地址：0x281090
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::wstringbuf const&,
   std::__cxx11::wstringbuf*) */

__xfer_bufptrs * __thiscall
std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,wstringbuf *param_1,wstringbuf *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  *(wstringbuf **)this = param_2;
  iVar5 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  if (iVar5 == 0) {
    uVar3 = 0;
    if (iVar4 == 0) {
      return this;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = iVar5 - iVar6;
    uVar3 = *(uint *)(param_1 + 0xc);
    *(int *)(this + 8) = iVar5 >> 2;
    *(int *)(this + 0xc) = iVar5 >> 0x1f;
    *(int *)(this + 0x10) = iVar2 - iVar6 >> 2;
    *(int *)(this + 0x14) = iVar2 - iVar6 >> 0x1f;
    *(int *)(this + 0x18) = (int)(uVar3 - iVar6) >> 2;
    *(int *)(this + 0x1c) = (int)(uVar3 - iVar6) >> 0x1f;
    if (iVar4 == 0) goto LAB_0028113c;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x18);
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  *(int *)(this + 0x20) = iVar4 - iVar6 >> 2;
  *(int *)(this + 0x24) = iVar4 - iVar6 >> 0x1f;
  *(int *)(this + 0x28) = (int)(uVar1 - iVar4) >> 2;
  *(int *)(this + 0x2c) = (int)(uVar1 - iVar4) >> 0x1f;
  *(int *)(this + 0x30) = iVar5 - iVar6 >> 2;
  *(int *)(this + 0x34) = iVar5 - iVar6 >> 0x1f;
LAB_0028113c:
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar3 - iVar6) >> 2;
  }
  return this;
}
