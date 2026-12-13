// 功能：功能未能确认；可见对 ElemPosTree::GrowElemPosTree 的调用。
// 名称：x_AllocElemPos
// 地址：0x18b778
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AllocElemPos(int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::x_AllocElemPos(CMarkup *this,int param_1)

{
  if (param_1 == 0) {
    param_1 = *(int *)(this + 0x3c) + (*(int *)(this + 0x3c) >> 1);
  }
  if (*(int *)(*(ElemPosTree **)(this + 0x5c) + 4) < param_1) {
    ElemPosTree::GrowElemPosTree(*(ElemPosTree **)(this + 0x5c),param_1);
  }
  return 1;
}
