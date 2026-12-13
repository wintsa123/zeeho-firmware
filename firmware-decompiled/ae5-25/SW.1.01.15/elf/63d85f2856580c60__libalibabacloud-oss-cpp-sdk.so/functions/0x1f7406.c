// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：validate
// 地址：0x1f7406
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InputFormat::validate() const */

undefined4 __thiscall AlibabaCloud::OSS::InputFormat::validate(InputFormat *this)

{
  int iVar1;
  int iVar2;

  if ((this[8] != (InputFormat)0x0) && (this[0x20] != (InputFormat)0x0)) {
    return 0x18ac1;
  }
  if (this[8] != (InputFormat)0x0) {
    if ((*(int *)(this + 0x14) < 0) ||
       (iVar1 = *(int *)(this + 0x1c),
       (int)((iVar1 + 1) - (uint)(*(int *)(this + 0x18) != -1)) < 0 !=
       (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(*(int *)(this + 0x18) != -1))))) {
      return 0x18ac2;
    }
    if (-1 < *(int *)(this + 0x1c)) {
      iVar1 = *(int *)(this + 0x1c);
      iVar2 = *(int *)(this + 0x14);
      if ((int)((iVar1 - iVar2) - (uint)(*(uint *)(this + 0x18) < *(uint *)(this + 0x10))) < 0 !=
          (SBORROW4(iVar1,iVar2) !=
          SBORROW4(iVar1 - iVar2,(uint)(*(uint *)(this + 0x18) < *(uint *)(this + 0x10))))) {
        return 0x18ac2;
      }
    }
  }
  if (this[0x20] != (InputFormat)0x0) {
    if ((*(int *)(this + 0x2c) < 0) ||
       (iVar1 = *(int *)(this + 0x34),
       (int)((iVar1 + 1) - (uint)(*(int *)(this + 0x30) != -1)) < 0 !=
       (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(*(int *)(this + 0x30) != -1))))) {
      return 0x18ac3;
    }
    if (-1 < *(int *)(this + 0x34)) {
      iVar1 = *(int *)(this + 0x34);
      iVar2 = *(int *)(this + 0x2c);
      if ((int)((iVar1 - iVar2) - (uint)(*(uint *)(this + 0x30) < *(uint *)(this + 0x28))) < 0 !=
          (SBORROW4(iVar1,iVar2) !=
          SBORROW4(iVar1 - iVar2,(uint)(*(uint *)(this + 0x30) < *(uint *)(this + 0x28))))) {
        return 0x18ac3;
      }
    }
  }
  return 0;
}
