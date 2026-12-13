// 功能：功能未能确认；可见对 QGradient::QGradient、setColor 的调用。
// 名称：init
// 地址：0x41b5f094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::init(QColor const&, Qt::BrushStyle) */

void __thiscall QBrush::init(QBrush *this,QColor *param_1,uint param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_3 < 0x12) {
    if (0xe < param_3) {
      pvVar1 = operator_new(0x68);
      FUN_41b5fa10();
      QGradient::QGradient((QGradient *)((int)pvVar1 + 0x44));
      goto LAB_41b5f0d4;
    }
    if (param_3 == 0) {
      uVar3 = FUN_41b5e408();
      FUN_41b5eeb4(this,uVar3);
      FUN_41aefe48(*(undefined4 *)this);
      iVar4 = QColor::operator!=((QColor *)(*(int *)this + 8),param_1);
      if (iVar4 == 0) {
        return;
      }
      setColor(this,param_1);
      return;
    }
  }
  else if (param_3 == 0x18) {
    pvVar1 = operator_new(0x5c);
    FUN_41b5fa10();
    QImage::QImage((QImage *)((int)pvVar1 + 0x48));
    *(undefined1 *)((int)pvVar1 + 0x58) = 0;
    *(undefined4 *)((int)pvVar1 + 0x44) = 0;
    goto LAB_41b5f0d4;
  }
  pvVar1 = operator_new(0x44);
  FUN_41b5fa10();
LAB_41b5f0d4:
  FUN_41b5eeb4(this,pvVar1);
  puVar2 = *(undefined4 **)this;
  *puVar2 = 1;
  puVar2[1] = param_3;
  QColor::operator=((QColor *)(puVar2 + 2),param_1);
  return;
}
