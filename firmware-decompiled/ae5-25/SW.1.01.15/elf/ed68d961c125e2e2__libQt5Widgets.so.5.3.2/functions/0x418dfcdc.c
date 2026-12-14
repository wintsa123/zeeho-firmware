// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QLabel::linkHovered、QLabel::setText、QLabel::setPixmap、FUN_418df1da，使用字符串 "2resized(QSize)"，并访问全局量 LAB_418def52，按多分支选择处理路径。
// 名称：FUN_418dfcdc
// 地址：0x418dfcdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dfcdc(QObject *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQVar3;
  byte bVar4;
  QString *pQVar5;
  QCursor *this;
  QWidget *this_00;
  int iVar6;
  QObject *local_28;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;

  switch(param_2) {
  case 0:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QLabel::staticMetaObject,0,
               (void **)((int)register0x00000054 + -0x10));
    return;
  case 1:
    QLabel::linkHovered((QLabel *)param_1,*(QString **)(param_3 + 4));
    return;
  case 2:
    QLabel::setText((QString *)param_1);
    return;
  case 3:
    QLabel::setPixmap((QLabel *)param_1,*(QPixmap **)(param_3 + 4));
    return;
  case 4:
    local_1c = *(QString **)(param_3 + 4);
    iVar1 = *(int *)local_1c;
    iVar6 = *(int *)(param_1 + 4);
    local_28 = param_1;
    iStack_24 = iVar1;
    iStack_20 = param_3;
    FUN_418df1da(iVar6);
    if (iVar1 != 0) {
      FUN_4186e10c(iVar6 + 0x150,iVar1);
      local_28 = (QObject *)0x419a6c52;
      iStack_24 = 0;
      QObject::connect((Connection *)&local_1c,iVar1,"2resized(QSize)",param_1);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      local_28 = (QObject *)0x419a6c7a;
      iStack_24 = 0;
      QObject::connect((Connection *)&local_1c,iVar1,"2updated(QRect)",param_1);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      iVar1 = QMovie::state();
      if (iVar1 != 2) {
        FUN_418dea3e(iVar6);
      }
    }
    return;
  case 5:
    iStack_20 = 10;
    QString::setNum(CONCAT44(**(int **)(param_3 + 4),(int)register0x00000054 + -0x14),
                    **(int **)(param_3 + 4));
    QLabel::setText((QString *)param_1);
    FUN_4186e0ca((int)register0x00000054 + -0x14);
    return;
  case 6:
    QString::setNum(**(double **)(param_3 + 4),(char)((int)register0x00000054 + -0x14),0x67);
    QLabel::setText((QString *)param_1);
    FUN_4186e0ca((int)register0x00000054 + -0x14);
    return;
  case 7:
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_418df1da(uVar2);
    FUN_418dea3e(uVar2);
    return;
  case 8:
    FUN_418dfb32(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_3 + 4));
    return;
  case 9:
    uVar2 = *(undefined4 *)(param_3 + 4);
    iVar1 = *(int *)(param_1 + 4);
    this_00 = *(QWidget **)(iVar1 + 4);
    QWidget::update(this_00);
    *(undefined1 *)(iVar1 + 0x134) = 0;
    local_28 = (QObject *)0x0;
    iStack_24 = 0;
    FUN_41876a1c(&iStack_20,&local_28,uVar2);
    FUN_418dfb32(iVar1,&iStack_20);
    QWidget::updateGeometry(this_00);
    return;
  case 10:
    break;
  default:
    return;
  }
  pQVar3 = *(QString **)(param_3 + 4);
  iVar1 = *(int *)(param_1 + 4);
  this = *(QCursor **)(iVar1 + 4);
  iStack_20 = iVar1;
  local_1c = pQVar3;
  if (*(int *)(*(int *)pQVar3 + 4) == 0) {
    if ((int)((uint)*(byte *)(iVar1 + 0x171) << 0x1f) < 0) {
      QWidget::setCursor(this);
    }
    else {
      QWidget::unsetCursor();
    }
    bVar4 = *(byte *)(iVar1 + 0x171) & 0xfd;
  }
  else {
    if ((int)((uint)*(byte *)(iVar1 + 0x171) << 0x1e) < 0) goto LAB_418def52;
    bVar4 = QWidget::testAttribute_helper((QWidget *)this,0x26);
    *(byte *)(iVar1 + 0x171) = *(byte *)(iVar1 + 0x171) & 0xfe | bVar4 & 1;
    if ((bVar4 & 1) != 0) {
      QWidget::cursor();
      pQVar5 = *(QString **)(iVar1 + 0x174);
      *(QString **)(iVar1 + 0x174) = local_1c;
      local_1c = pQVar5;
      QCursor::~QCursor((QCursor *)&local_1c);
    }
    QCursor::QCursor((QCursor *)&local_1c,0xd);
    QWidget::setCursor(this);
    QCursor::~QCursor((QCursor *)&local_1c);
    bVar4 = *(byte *)(iVar1 + 0x171) | 2;
  }
  *(byte *)(iVar1 + 0x171) = bVar4;
LAB_418def52:
  QLabel::linkHovered((QLabel *)this,pQVar3);
  return;
}
