// 功能：QPaintEngine：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b7a80c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawEllipse(QRectF const&) */

void __thiscall QPaintEngine::drawEllipse(QPaintEngine *this,QRectF *param_1)

{
  int iVar1;
  code *pcVar2;
  QPainterPath aQStack_40 [4];
  QArrayData *local_3c;
  QMatrix aQStack_38 [28];

  QPainterPath::QPainterPath(aQStack_40);
  QPainterPath::addEllipse(aQStack_40,param_1);
  if ((*(uint *)(this + 8) & 0x200) == 0) {
    QMatrix::QMatrix(aQStack_38);
    QPainterPath::toFillPolygon((QMatrix *)&local_3c);
    pcVar2 = *(code **)(*(int *)this + 0x38);
    if (1 < *(uint *)local_3c) {
      if ((*(uint *)(local_3c + 8) & 0x7fffffff) == 0) {
        local_3c = (QArrayData *)QArrayData::allocate(8,4,0,2);
      }
      else {
        FUN_41b22b20((QMatrix *)&local_3c,*(uint *)(local_3c + 4),
                     *(uint *)(local_3c + 8) & 0x7fffffff,0);
      }
    }
    (*pcVar2)(this,local_3c + *(uint *)(local_3c + 0xc),*(uint *)(local_3c + 4),2);
    iVar1 = FUN_41ad6ab4(local_3c);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_3c,8,4);
    }
  }
  else {
    (**(code **)(*(int *)this + 0x2c))(this,aQStack_40);
  }
  QPainterPath::~QPainterPath(aQStack_40);
  return;
}
