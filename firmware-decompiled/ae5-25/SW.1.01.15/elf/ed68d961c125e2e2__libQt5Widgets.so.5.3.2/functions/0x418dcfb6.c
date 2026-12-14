// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QElapsedTimer::elapsed、VectorSignedToFloat、QTimer::stop、QObject::removeEventFilter、FUN_4186e0fe，操作全局量 DAT_41a3a624，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dcfb6
// 地址：0x418dcfb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dcfb6(QWidget *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  QPixmap aQStack_28 [28];

  iVar1 = QElapsedTimer::elapsed();
  if (*(int *)(param_1 + 0x74) < iVar1) {
    iVar3 = iVar1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74) + 1;
  }
  *(int *)(param_1 + 0x74) = iVar3;
  if (*(int *)(param_1 + 0x70) == 0) {
    dVar4 = 1.0;
  }
  else {
    dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x70),(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = dVar4 / dVar5;
  }
  *(double *)(param_1 + 0x30) = dVar4;
  if ((1.0 <= dVar4) || (param_1[0x78] == (QWidget)0x0)) {
    QTimer::stop();
    QObject::removeEventFilter(QCoreApplication::self);
    pQVar2 = (QWidget *)FUN_4186e0fe(param_1 + 0x68);
    if (pQVar2 != (QWidget *)0x0) {
      if (param_1[0x78] == (QWidget)0x0) {
        QWidget::hide(pQVar2);
      }
      else {
        QWidget::setAttribute(pQVar2,0x10,1);
        pQVar2 = (QWidget *)FUN_4186e0fe(param_1 + 0x68);
        QWidget::show(pQVar2);
        QWidget::lower(param_1);
      }
    }
    DAT_41a3a624 = 0;
    QObject::deleteLater();
  }
  else {
    FUN_418dca96(param_1);
    QPixmap::fromImage(aQStack_28,param_1 + 0x58,0);
    FUN_418a7864(param_1 + 0x18,aQStack_28);
    QPixmap::~QPixmap(aQStack_28);
    QWidget::repaint(param_1);
  }
  return;
}
