// 功能：功能未能确认；可见对 x_RemoveElem、x_SetPos 的调用。
// 名称：RemoveChildElem
// 地址：0x18c71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::RemoveChildElem() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::RemoveChildElem(CMarkup *this)

{
  int iVar1;

  if ((*(uint *)(this + 0x50) & 0x30) != 0) {
    return 0;
  }
  if (*(int *)(this + 0x38) == 0) {
    return 0;
  }
  iVar1 = x_RemoveElem(this,*(int *)(this + 0x38));
  x_SetPos(this,*(int *)(this + 0x30),*(int *)(this + 0x34),iVar1);
  return 1;
}
