// 功能：功能未能确认；可见对 SavedPosMapArray::GetMap 的调用。
// 名称：SetMapSize
// 地址：0x18b5d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::SetMapSize(int, int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::SetMapSize(CMarkup *this,int param_1,int param_2)

{
  undefined4 uVar1;
  SavedPosMap *apSStack_c [2];

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    uVar1 = SavedPosMapArray::GetMap(*(SavedPosMapArray **)(this + 0x58),apSStack_c,param_2,param_1)
    ;
    return uVar1;
  }
  return 0;
}
