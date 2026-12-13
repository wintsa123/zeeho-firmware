// 功能：功能未能确认；可见对 x_SetPos 的调用。
// 名称：IntoElem
// 地址：0x18b650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::IntoElem() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::IntoElem(CMarkup *this)

{
  if (*(int *)(this + 0x34) == 0) {
    return 0;
  }
  if (*(int *)(this + 0x44) == 1) {
    x_SetPos(this,*(int *)(this + 0x34),*(int *)(this + 0x38),0);
    return 1;
  }
  return 0;
}
