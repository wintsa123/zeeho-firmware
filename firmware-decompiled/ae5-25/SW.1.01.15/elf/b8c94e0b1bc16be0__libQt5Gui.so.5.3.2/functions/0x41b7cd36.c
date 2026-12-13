// 功能：QBlitterPaintEngine：绘制 Image。
// 名称：drawImage
// 地址：0x41b7cd36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawImage(QPointF const&, QImage const&) */

void __thiscall
QBlitterPaintEngine::drawImage(QBlitterPaintEngine *this,QPointF *param_1,QImage *param_2)

{
  code *pcVar1;
  uint in_fpscr;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  pcVar1 = *(code **)(*(int *)this + 0x4c);
  QImage::size();
  local_48 = *(undefined4 *)param_1;
  local_40 = VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = *(undefined4 *)(param_1 + 4);
  local_3c = VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
  QImage::rect();
  FUN_41afc2d0(auStack_28,auStack_38);
  (*pcVar1)(this,&local_48,param_2,auStack_28,0);
  return;
}
