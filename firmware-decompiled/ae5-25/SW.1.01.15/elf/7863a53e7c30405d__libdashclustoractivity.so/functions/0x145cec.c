// 功能：取自定义功能栈下一个可用索引：遍历 this+0x3c 的 5 个槽，找到第一个 0 返回 index-1，全满返回 4。
// 名称：property_Stack_getStackCntindex
// 地址：0x145cec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::property_Stack_getStackCntindex() */

int __thiscall CustomFunction::property_Stack_getStackCntindex(CustomFunction *this)

{
  int iVar1;
  CustomFunction *pCVar2;

  iVar1 = 0;
  pCVar2 = this + 0x3c;
  do {
    if (*(int *)pCVar2 == 0) {
      return iVar1 + -1;
    }
    iVar1 = iVar1 + 1;
    pCVar2 = pCVar2 + 4;
  } while (iVar1 != 5);
  return 4;
}
