// 功能：功能未能确认；可见对 property_Stack_sync 的调用。
// 名称：property_Stack_add
// 地址：0xd5668
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_add(int, int) */

void __thiscall platformtheme::property_Stack_add(platformtheme *this,int param_1,int param_2)

{
  int iVar1;
  platformtheme *ppVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = 0;
  ppVar2 = this + 0x5dc;
  while( true ) {
    if (param_1 == *(int *)ppVar2) {
      *(int *)(this + (iVar1 + 0x17c) * 4) = param_2;
      goto platformtheme_property_Stack_sync;
    }
    if (*(int *)ppVar2 == 0) break;
    iVar1 = iVar1 + 1;
    ppVar2 = ppVar2 + 4;
    if (iVar1 == 5) {
platformtheme_property_Stack_sync:
      property_Stack_sync(this);
      return;
    }
  }
  *(int *)(this + iVar1 * 4 + 0x5dc) = param_1;
  *(int *)(this + iVar1 * 4 + 0x5f0) = param_2;
  goto platformtheme_property_Stack_sync;
}
