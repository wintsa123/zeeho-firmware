// 功能：实现 render：处理相关业务逻辑；调用 QWidget::render、QPainter::isActive、QPainter::opacity、QWidgetPrivate::prepareToRender、QRegion::QRegion，使用字符串 "QWidget::render: Null pointer to painter"，根据条件分支处理，读写参数对象字段。
// 名称：render
// 地址：0x41888568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::render(QPainter*, QPoint const&, QRegion const&, QFlags<QWidget::RenderFlag>) */

void __thiscall
QWidget::render(QWidget *this,QPainter *param_1,undefined4 param_2,QRegion *param_3,
               undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  QPainter *pQVar4;
  uint uVar5;
  char *pcVar6;
  QWidgetPrivate *this_00;
  int *piVar7;
  float fVar8;
  float fVar9;
  uint local_84;
  QRegion aQStack_70 [4];
  QRegion aQStack_6c [4];
  QRegion aQStack_68 [4];
  QRegion aQStack_64 [4];
  QRegion aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  ushort local_38;

  if (param_1 == (QPainter *)0x0) {
    uStack_58 = 0x1267;
    pcVar6 = "QWidget::render: Null pointer to painter";
  }
  else {
    local_84 = QPainter::isActive();
    if (local_84 != 0) {
      fVar8 = (float)QPainter::opacity();
      if (fVar8 < 0.0) {
        fVar9 = -fVar8;
      }
      else {
        fVar9 = fVar8;
      }
      if (fVar9 <= 1e-05) {
        return;
      }
      this_00 = *(QWidgetPrivate **)(this + 4);
      if ((*(int *)(this_00 + 0x40) == 0) ||
         (-1 < (int)((uint)*(byte *)(*(int *)(this_00 + 0x40) + 0x44) << 0x19))) {
        QWidgetPrivate::prepareToRender(aQStack_70,this_00,param_3,param_5);
        local_84 = 0;
      }
      else {
        QRegion::QRegion(aQStack_70,param_3);
      }
      iVar2 = QRegion::isEmpty();
      if (iVar2 == 0) {
        if (*(int *)(this_00 + 0x40) == 0) {
          QWidgetPrivate::createExtra(this_00);
        }
        *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
             *(byte *)(*(int *)(this_00 + 0x40) + 0x44) | 0x40;
        iVar2 = QPainter::paintEngine();
        piVar7 = *(int **)(iVar2 + 0x10);
        piVar3 = (int *)QPaintEngine::paintDevice();
        if ((local_84 != 0) ||
           ((1.0 <= fVar8 && (iVar2 = (**(code **)(*piVar3 + 8))(), iVar2 != 4)))) {
          pQVar4 = (QPainter *)QWidgetPrivate::sharedPainter(this_00);
          QWidgetPrivate::setSharedPainter(this_00,param_1);
          FUN_4188a994(&local_5c,(QTransform *)(piVar7 + 9));
          QRegion::QRegion(aQStack_6c,(QRegion *)(piVar7 + 3));
          QRegion::QRegion(aQStack_68,(QRegion *)(piVar7 + 8));
          iVar2 = QPainter::hasClipping();
          if (iVar2 == 0) {
            FUN_4188aae6(piVar7,aQStack_6c);
          }
          else {
            QPainter::deviceTransform();
            QPainter::clipRegion();
            QTransform::map(aQStack_64);
            QRegion::~QRegion(aQStack_60);
            iVar2 = QRegion::isEmpty();
            if (iVar2 == 0) {
              QRegion::operator&(aQStack_60,aQStack_6c);
            }
            else {
              QRegion::QRegion(aQStack_60,aQStack_64);
            }
            FUN_4188aae6(piVar7,aQStack_60);
            QRegion::~QRegion(aQStack_60);
            QRegion::~QRegion(aQStack_64);
          }
          QWidgetPrivate::render(this_00,piVar3,param_2,aQStack_70,param_5);
          QRegion::operator=((QRegion *)(piVar7 + 3),aQStack_6c);
          FUN_4188aae6(piVar7,aQStack_68);
          QTransform::operator=((QTransform *)(piVar7 + 9),(QTransform *)&local_5c);
          if ((local_38 & 0x3e0) == 0) {
            uVar5 = (byte)local_38 & 0x1f;
          }
          else {
            uVar5 = QTransform::type();
          }
          bVar1 = *(byte *)(piVar7 + 0x15);
          *(byte *)(piVar7 + 0x15) = (byte)(bVar1 & 0xfffffffe) | uVar5 != 0;
          if ((uVar5 != 0) || ((int)((bVar1 & 0xfffffffe) << 0x1e) < 0)) {
            FUN_4188aa28(piVar7);
          }
          (**(code **)(*piVar7 + 8))(piVar7);
          QWidgetPrivate::setSharedPainter(this_00,pQVar4);
          *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
               *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xbf | (byte)((local_84 & 1) << 6);
          QRegion::~QRegion(aQStack_68);
          QRegion::~QRegion(aQStack_6c);
        }
        else {
          QWidgetPrivate::render_helper(this_00,param_1,param_2,aQStack_70,param_5);
          *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
               *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xbf;
        }
      }
      QRegion::~QRegion(aQStack_70);
      return;
    }
    uStack_58 = 0x126c;
    pcVar6 = "QWidget::render: Cannot render with an inactive painter";
  }
  local_4c = "default";
  local_50 = "void QWidget::render(QPainter*, const QPoint&, const QRegion&, QWidget::RenderFlags)";
  local_54 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
  local_5c = 1;
  QMessageLogger::warning((char *)&local_5c,pcVar6);
  return;
}
