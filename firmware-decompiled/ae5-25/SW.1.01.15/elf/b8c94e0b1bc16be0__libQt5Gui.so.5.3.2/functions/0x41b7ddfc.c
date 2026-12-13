// 功能：QBlitterPaintEngine：绘制 Points。
// 名称：drawPoints
// 地址：0x41b7ddfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawPoints(QPointF const*, int) */

void __thiscall
QBlitterPaintEngine::drawPoints(QBlitterPaintEngine *this,QPointF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88c [80];
  undefined1 uStack_83c;

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  iVar2 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  FUN_41b861e2(this);
  if (*(int *)(iVar1 + 0x10c) != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1e) < 0) {
      FUN_41b850f4(auStack_88c,iVar1,iVar2 + 0x124,iVar2 + 0x134);
      uStack_83c = (undefined1)((*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
      FUN_41b651f8(auStack_88c,param_1,param_2);
      FUN_41b8513a(auStack_88c);
    }
    else {
      QPaintEngineEx::drawPoints((QPaintEngineEx *)this,param_1,param_2);
    }
  }
  return;
}
