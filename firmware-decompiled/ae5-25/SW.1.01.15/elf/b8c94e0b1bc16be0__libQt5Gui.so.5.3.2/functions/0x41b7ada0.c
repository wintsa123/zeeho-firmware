// 功能：QPaintEngineEx：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b7ada0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPixmap(QPointF const&, QPixmap const&) */

void __thiscall QPaintEngineEx::drawPixmap(QPaintEngineEx *this,QPointF *param_1,QPixmap *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];

  pcVar3 = *(code **)(*(int *)this + 0x40);
  QPixmap::size();
  fVar4 = (float)QPixmap::devicePixelRatio(param_2);
  fVar5 = (float)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar5 / fVar4);
  fVar5 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_41ad8038(fVar5 / fVar4);
  local_50 = *(undefined4 *)param_1;
  local_4c = *(undefined4 *)(param_1 + 4);
  local_48 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  QPixmap::rect();
  FUN_41afc2d0(auStack_30,auStack_40);
  (*pcVar3)(this,&local_50,param_2,auStack_30);
  return;
}
