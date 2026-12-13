// 功能：功能未能确认；可见对 x_RemoveElem、x_SetPos 的调用。
// 名称：RemoveElem
// 地址：0x18c6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::RemoveElem() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::RemoveElem(CMarkup *this)

{
  int iVar1;

  if (((*(uint *)(this + 0x50) & 0x30) != 0) || (*(int *)(this + 0x34) == 0)) {
    return 0;
  }
  if (*(int *)(this + 0x44) == 1) {
    iVar1 = x_RemoveElem(this,*(int *)(this + 0x34));
    x_SetPos(this,*(int *)(this + 0x30),iVar1,0);
    return 1;
  }
  return 0;
}
