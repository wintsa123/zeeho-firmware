// 功能：platformtheme::property_Stack_getStackCntindex：扫描 this+0x5dc 起连续 5 个 int 槽位，返回第一个值为 0 的槽位下标减一（即当前已用栈数）；5 个均非 0 时返回 4。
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
