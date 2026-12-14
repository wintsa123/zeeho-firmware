// 功能：实现 qFadeEffect：处理相关业务逻辑；调用 QObject::deleteLater、QCoreApplication::sendPostedEvents、operator_new、FUN_418dcbc0、FUN_4186e0fe，使用字符串 "2timeout()"，并访问全局量 DAT_41a3a624，根据条件分支处理。
// 名称：qFadeEffect
// 地址：0x418dd314
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFadeEffect(QWidget*, int) */

void qFadeEffect(QWidget *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QWidget *this;
  int iVar3;
  int iVar4;
  QPoint *this_00;
  QPoint *pQVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_34;

  if (DAT_41a3a624 != (QPoint *)0x0) {
    QObject::deleteLater();
    DAT_41a3a624 = (QPoint *)0x0;
  }
  if (param_1 == (QWidget *)0x0) {
    return;
  }
  QCoreApplication::sendPostedEvents((QObject *)param_1,0xd);
  QCoreApplication::sendPostedEvents((QObject *)param_1,0xe);
  this_00 = operator_new(0xa8);
  FUN_418dcbc0(this_00,param_1,0xd);
  pQVar5 = this_00 + 0x68;
  DAT_41a3a624 = this_00;
  if (param_2 < 0) {
    *(undefined4 *)(this_00 + 0x70) = 0x96;
  }
  else {
    *(int *)(this_00 + 0x70) = param_2;
  }
  iVar1 = FUN_4186e0fe(pQVar5);
  if (iVar1 != 0) {
    *(undefined4 *)(this_00 + 0x74) = 0;
    QElapsedTimer::start();
    this_00[0x78] = (QPoint)0x1;
    uVar2 = FUN_4186e0fe(pQVar5);
    QWidget::setAttribute(uVar2,0x45,1);
    uVar2 = FUN_4186e0fe(pQVar5);
    QWidget::setAttribute(uVar2,0x10,0);
    QObject::installEventFilter(QCoreApplication::self);
    iVar1 = FUN_4186e0fe(pQVar5);
    local_40 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x10);
    iStack_3c = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x14);
    QWidget::move(this_00);
    iVar1 = FUN_4186e0fe(pQVar5);
    iVar1 = *(int *)(iVar1 + 0x14);
    local_40 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
    iStack_3c = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1;
    QWidget::resize((QWidget *)this_00,(QSize *)&local_40);
    FUN_4186e0fe(pQVar5);
    QWidget::grab((QRect *)&local_40);
    QPixmap::toImage();
    uVar2 = *(undefined4 *)(this_00 + 0x54);
    *(undefined4 *)(this_00 + 0x54) = local_44;
    local_44 = uVar2;
    QImage::~QImage((QImage *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    iVar1 = QGuiApplication::primaryScreen();
    this = (QWidget *)QApplication::desktop();
    iVar3 = QWidget::winId(this);
    iVar4 = FUN_4186e0fe(pQVar5);
    QScreen::grabWindow((uint)&local_40,iVar1,iVar3,*(int *)(*(int *)(iVar4 + 0x14) + 0x10),
                        *(int *)(*(int *)(iVar4 + 0x14) + 0x14));
    QPixmap::toImage();
    uVar2 = *(undefined4 *)(this_00 + 0x44);
    *(undefined4 *)(this_00 + 0x44) = local_44;
    local_44 = uVar2;
    QImage::~QImage((QImage *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    local_50 = QImage::isNull();
    if (local_50 == 0) {
      uVar7 = QElapsedTimer::elapsed();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      iVar3 = *(int *)(this_00 + 0x70);
      iVar4 = iVar3 - (iVar3 >> 0x1f) >> 0x1f;
      bVar6 = (uint)uVar7 < (uint)(iVar3 / 2);
      if ((int)((iVar1 - iVar4) - (uint)bVar6) < 0 !=
          (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar6))) {
        local_48 = 0xffffffff;
        local_44 = 0xffffffff;
        iStack_4c = local_50;
        QImage::copy((QRect *)&local_40);
        uVar2 = *(undefined4 *)(this_00 + 100);
        *(undefined4 *)(this_00 + 100) = local_34;
        local_34 = uVar2;
        QImage::~QImage((QImage *)&local_40);
        QPixmap::fromImage((QSize *)&local_40,this_00 + 0x58,0);
        FUN_418a7864(this_00 + 0x18,(QSize *)&local_40);
        QPixmap::~QPixmap((QPixmap *)&local_40);
        QWidget::show((QWidget *)this_00);
        QWidget::setEnabled((QWidget *)this_00,false);
        QObject::connect((QSize *)&local_40,this_00 + 0x7c,"2timeout()",this_00,"1render()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_40);
        QTimer::start((int)(this_00 + 0x7c));
        return;
      }
    }
    *(undefined4 *)(this_00 + 0x70) = 0;
    FUN_418dcfb6(this_00);
  }
  return;
}
