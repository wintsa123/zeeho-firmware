// 功能：功能未能确认；可见对 x_AllocElemPos 的调用。
// 名称：x_GetFreePos
// 地址：0x18b794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetFreePos() */

int __thiscall ECSDK_MARKUP::CMarkup::x_GetFreePos(CMarkup *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x3c);
  if (iVar1 == *(int *)(*(int *)(this + 0x5c) + 4)) {
    x_AllocElemPos(this,0);
    iVar1 = *(int *)(this + 0x3c);
    *(int *)(this + 0x3c) = iVar1 + 1;
    return iVar1;
  }
  *(int *)(this + 0x3c) = iVar1 + 1;
  return iVar1;
}
