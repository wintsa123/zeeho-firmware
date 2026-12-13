// 功能：QBlitterPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b7d4f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawRects(QRect const*, int) */

void __thiscall QBlitterPaintEngine::drawRects(QBlitterPaintEngine *this,QRect *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [20];

  iVar3 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7df32(*(undefined4 *)(iVar3 + 0x360),*(undefined4 *)(iVar3 + 0x350));
  if (iVar1 == 0) {
    for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
      FUN_41afc2d0(auStack_30,param_1 + iVar1 * 0x10);
      iVar2 = FUN_41b7defe(this);
      FUN_41b7d1be(iVar3,auStack_30,*(int *)(iVar2 + 0x24) + 8,1);
    }
  }
  else {
    for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
      FUN_41afc2d0(auStack_30,param_1 + iVar1 * 0x10);
      iVar2 = FUN_41b7defe(this);
      FUN_41b7d1be(iVar3,auStack_30,*(int *)(iVar2 + 0x24) + 8,0);
    }
  }
  return;
}
