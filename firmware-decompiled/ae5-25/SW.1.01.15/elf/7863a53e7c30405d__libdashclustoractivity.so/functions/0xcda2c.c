// 功能：功能未能确认；可见循环处理逻辑。
// 名称：property_Stack_getStackCntindex
// 地址：0xcda2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_getStackCntindex() */

int __thiscall platformtheme::property_Stack_getStackCntindex(platformtheme *this)

{
  int iVar1;
  platformtheme *ppVar2;

  iVar1 = 0;
  ppVar2 = this + 0x5dc;
  do {
    if (*(int *)ppVar2 == 0) {
      return iVar1 + -1;
    }
    iVar1 = iVar1 + 1;
    ppVar2 = ppVar2 + 4;
  } while (iVar1 != 5);
  return 4;
}
