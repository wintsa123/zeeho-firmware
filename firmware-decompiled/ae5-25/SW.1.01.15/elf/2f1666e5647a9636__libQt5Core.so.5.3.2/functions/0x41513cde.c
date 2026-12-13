// 功能：功能未能确认；根据 *(undefined4 *)this 分派处理分支。
// 名称：toPreviousBoundary
// 地址：0x41513cde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::toPreviousBoundary() */

undefined4 __thiscall QTextBoundaryFinder::toPreviousBoundary(QTextBoundaryFinder *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0x18);
  if (((iVar1 == 0) || (iVar2 = *(int *)(this + 0x10), iVar2 < 1)) || (*(int *)(this + 0xc) < iVar2)
     ) {
    *(undefined4 *)(this + 0x10) = 0xffffffff;
    return 0xffffffff;
  }
  *(int *)(this + 0x10) = iVar2 + -1;
  switch(*(undefined4 *)this) {
  case 0:
    while ((iVar2 = *(int *)(this + 0x10), 0 < iVar2 &&
           (-1 < (int)((uint)*(byte *)(iVar1 + iVar2) << 0x1f)))) {
      *(int *)(this + 0x10) = iVar2 + -1;
    }
    break;
  case 1:
    while ((iVar2 = *(int *)(this + 0x10), 0 < iVar2 &&
           (-1 < (int)((uint)*(byte *)(iVar1 + iVar2) << 0x1e)))) {
      *(int *)(this + 0x10) = iVar2 + -1;
    }
    break;
  case 2:
    while ((iVar2 = *(int *)(this + 0x10), 0 < iVar2 &&
           (-1 < (int)((uint)*(byte *)(iVar1 + iVar2) << 0x1d)))) {
      *(int *)(this + 0x10) = iVar2 + -1;
    }
    break;
  case 3:
    while ((iVar2 = *(int *)(this + 0x10), 0 < iVar2 &&
           (-1 < (int)((uint)*(byte *)(iVar1 + iVar2) << 0x1c)))) {
      *(int *)(this + 0x10) = iVar2 + -1;
    }
  }
  return *(undefined4 *)(this + 0x10);
}
