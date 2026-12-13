// 功能：构造 __xfer_bufptrs 对象。
// 名称：__xfer_bufptrs
// 地址：0x41d0205c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::stringbuf const&,
   std::__cxx11::stringbuf*) */

void __thiscall
std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,stringbuf *param_1,stringbuf *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 4);
  *(stringbuf **)this = param_2;
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  if (iVar2 == 0) {
    iVar6 = *(int *)(param_1 + 0x10);
    uVar3 = 0;
    if (iVar6 == 0) {
      return;
    }
  }
  else {
    iVar2 = iVar2 - iVar1;
    iVar5 = *(int *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 0x10);
    *(int *)(this + 8) = iVar2;
    *(int *)(this + 0xc) = iVar2 >> 0x1f;
    *(int *)(this + 0x10) = iVar5 - iVar1;
    *(int *)(this + 0x14) = iVar5 - iVar1 >> 0x1f;
    *(uint *)(this + 0x18) = uVar3 - iVar1;
    *(int *)(this + 0x1c) = (int)(uVar3 - iVar1) >> 0x1f;
    if (iVar6 == 0) goto LAB_41d020d0;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (uVar3 < uVar4) {
    uVar3 = uVar4;
  }
  *(uint *)(this + 0x28) = uVar4 - iVar6;
  *(int *)(this + 0x2c) = (int)(uVar4 - iVar6) >> 0x1f;
  *(int *)(this + 0x30) = iVar2 - iVar1;
  *(int *)(this + 0x34) = iVar2 - iVar1 >> 0x1f;
  *(int *)(this + 0x20) = iVar6 - iVar1;
  *(int *)(this + 0x24) = iVar6 - iVar1 >> 0x1f;
LAB_41d020d0:
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x28) = uVar3 - iVar1;
  }
  return;
}
