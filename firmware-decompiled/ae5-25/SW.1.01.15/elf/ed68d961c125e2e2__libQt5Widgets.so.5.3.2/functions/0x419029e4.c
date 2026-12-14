// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、FUN_418e7078、QAbstractButton::setChecked、QMetaObject::cast、QMainWindow::isAnimated，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419029e4
// 地址：0x419029e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419029e4(QLayout *param_1,uint param_2)

{
  QLayout QVar1;
  QWidget *this;
  QMainWindow *this_00;
  int iVar2;
  int iVar3;
  Data *local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];

  QLayout::parentWidget(param_1);
  this = (QWidget *)FUN_418e7078();
  if ((this != (QWidget *)0x0) &&
     (((byte)param_1[0x10] != param_2 || (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0)))) {
    param_1[0x10] = SUB41(param_2,0);
    QAbstractButton::setChecked(*(QAbstractButton **)(param_1 + 0x40),(bool)SUB41(param_2,0));
    this_00 = (QMainWindow *)QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
    if (this_00 != (QMainWindow *)0x0) {
      if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
        QVar1 = (QLayout)0x0;
      }
      else {
        QVar1 = (QLayout)QMainWindow::isAnimated(this_00);
      }
      param_1[0x11] = QVar1;
      iVar2 = FUN_418e3884(this_00);
      if (param_1[0x10] == (QLayout)0x0) {
        FUN_418e5706(&local_34,iVar2 + 0x10,this);
        if (*(int *)(local_34 + 0xc) != *(int *)(local_34 + 8)) {
          FUN_418e5aac(auStack_28,iVar2 + 0x10,&local_34);
          FUN_41876a52(auStack_30,auStack_28);
          FUN_419024c0(param_1,auStack_30);
        }
        iVar3 = FUN_4186e0b6(local_34);
        if (iVar3 == 0) {
          QListData::dispose(local_34);
        }
      }
      else {
        QWidget::raise(this);
      }
      FUN_4191190e(iVar2 + 0x24,param_1[0x11]);
    }
  }
  return;
}
