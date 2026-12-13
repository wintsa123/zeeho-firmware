// 功能：ChargeWidget：绘制 PowerOffSocPixmap。
// 名称：drawPowerOffSocPixmap
// 地址：0xe31a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOffSocPixmap(QPainter*) */

void __thiscall ChargeWidget::drawPowerOffSocPixmap(ChargeWidget *this,QPainter *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  QString aQStack_84 [4];
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  QString aQStack_70 [24];
  QPixmap aQStack_58 [28];

  QString::QString(aQStack_70,&DAT_0018e930);
  QPixmap::QPixmap(aQStack_58,aQStack_70,0);
  QPainter::drawPixmap(param_1,0x26f,0x52,0xdb,0x206,aQStack_58);
  QPixmap::~QPixmap(aQStack_58);
  QString::~QString(aQStack_70);
  uVar4 = *(uint *)(this + 0x30);
  if (uVar4 == 0) goto LAB_000e339c;
  dVar7 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = dVar7 * 3.5;
  if (*(int *)(this + 0x2c) == 1) {
    if (uVar4 < 0x15) {
      bVar6 = false;
      iVar3 = 0x4a;
      iVar5 = 0x170;
      dVar8 = 70.0 - dVar7;
      bVar2 = true;
    }
    else {
LAB_000e3282:
      bVar6 = false;
      bVar2 = false;
      iVar3 = 0x166;
      iVar5 = 0x52;
      dVar8 = 350.0 - dVar7;
    }
  }
  else {
    if ((*(int *)(this + 0x2c) != 2) || (10 < uVar4)) goto LAB_000e3282;
    bVar6 = true;
    bVar2 = false;
    iVar3 = 0x27;
    iVar5 = 0x193;
    dVar8 = 35.0 - dVar7;
  }
  dVar9 = (double)VectorSignedToFloat(iVar5 + iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = (undefined4)(longlong)(dVar9 - dVar7);
  if (bVar2) {
    QString::QString(aQStack_84,&DAT_0018e959);
    QPixmap::QPixmap((QPixmap *)aQStack_70,aQStack_84,0);
    local_7c = (int)(longlong)dVar8;
    local_80 = 0;
    local_78 = 0xda;
    local_74 = (int)(longlong)dVar7 + local_7c + -1;
    QPixmap::copy((QRect *)aQStack_58);
    local_7c = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_80 = 0x441bc000;
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_80);
  }
  else if (bVar6) {
    QString::QString(aQStack_84,&DAT_0018e984);
    QPixmap::QPixmap((QPixmap *)aQStack_70,aQStack_84,0,0);
    local_7c = (int)(longlong)dVar8;
    local_80 = 0;
    local_78 = 0xda;
    local_74 = (int)(longlong)dVar7 + local_7c + -1;
    QPixmap::copy((QRect *)aQStack_58);
    local_7c = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_80 = 0x441bc000;
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_80);
  }
  else {
    QString::QString(aQStack_84,&DAT_0018e9ad);
    QPixmap::QPixmap((QPixmap *)aQStack_70,aQStack_84,0);
    local_7c = (int)(longlong)dVar8;
    local_80 = 0;
    local_78 = 0xda;
    local_74 = (int)(longlong)dVar7 + local_7c + -1;
    QPixmap::copy((QRect *)aQStack_58);
    local_7c = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_80 = 0x441bc000;
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_80);
  }
  QPixmap::~QPixmap(aQStack_58);
  QPixmap::~QPixmap((QPixmap *)aQStack_70);
  QString::~QString(aQStack_84);
LAB_000e339c:
  drawPowerOffTickMark(this,param_1);
  return;
}
