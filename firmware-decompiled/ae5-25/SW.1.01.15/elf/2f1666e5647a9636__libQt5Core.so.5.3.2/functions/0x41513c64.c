// 功能：功能未能确认；根据 *(undefined4 *)this 分派处理分支。
// 名称：toNextBoundary
// 地址：0x41513c64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::toNextBoundary() */

undefined4 __thiscall QTextBoundaryFinder::toNextBoundary(QTextBoundaryFinder *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 0x18);
  if (((iVar3 == 0) || (iVar4 = *(int *)(this + 0x10), iVar4 < 0)) ||
     (iVar2 = *(int *)(this + 0xc), iVar2 <= iVar4)) {
    *(undefined4 *)(this + 0x10) = 0xffffffff;
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(this + 0x10) = iVar4 + 1;
    switch(*(undefined4 *)this) {
    case 0:
      while ((iVar4 = *(int *)(this + 0x10), iVar4 < iVar2 &&
             (-1 < (int)((uint)*(byte *)(iVar3 + iVar4) << 0x1f)))) {
        *(int *)(this + 0x10) = iVar4 + 1;
      }
      break;
    case 1:
      while ((iVar4 = *(int *)(this + 0x10), iVar4 < iVar2 &&
             (-1 < (int)((uint)*(byte *)(iVar3 + iVar4) << 0x1e)))) {
        *(int *)(this + 0x10) = iVar4 + 1;
      }
      break;
    case 2:
      while ((iVar4 = *(int *)(this + 0x10), iVar4 < iVar2 &&
             (-1 < (int)((uint)*(byte *)(iVar3 + iVar4) << 0x1d)))) {
        *(int *)(this + 0x10) = iVar4 + 1;
      }
      break;
    case 3:
      while ((iVar4 = *(int *)(this + 0x10), iVar4 < iVar2 &&
             (-1 < (int)((uint)*(byte *)(iVar3 + iVar4) << 0x1c)))) {
        *(int *)(this + 0x10) = iVar4 + 1;
      }
    }
    uVar1 = *(undefined4 *)(this + 0x10);
  }
  return uVar1;
}
