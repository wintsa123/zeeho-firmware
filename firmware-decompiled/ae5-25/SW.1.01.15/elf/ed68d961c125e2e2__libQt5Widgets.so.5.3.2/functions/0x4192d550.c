// 功能：实现 restoreState：处理相关业务逻辑；调用 QHeaderView::restoreState、FUN_4186dff2、QDataStream::QDataStream、QDataStream::status、FUN_4192d2ec，根据条件分支处理，返回处理结果。
// 名称：restoreState
// 地址：0x4192d550
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::restoreState(QByteArray const&) */

int __thiscall QHeaderView::restoreState(QHeaderView *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_34;
  QDataStream aQStack_30 [24];

  local_3c = *(int *)param_1;
  iVar1 = 0;
  if (*(int *)(local_3c + 4) != 0) {
    iVar2 = *(int *)(this + 4);
    FUN_4186dff2();
    QDataStream::QDataStream(aQStack_30,&local_3c,1);
    QDataStream::operator>>(aQStack_30,&local_38);
    QDataStream::operator>>(aQStack_30,&local_34);
    iVar1 = QDataStream::status();
    if (((local_38 == 0xff) && (local_34 == 0 && iVar1 == 0)) &&
       (iVar1 = FUN_4192d2ec(iVar2,aQStack_30), iVar1 != 0)) {
      sortIndicatorChanged(this,*(undefined4 *)(iVar2 + 0x2ac),*(undefined4 *)(iVar2 + 0x2a8));
      QWidget::update(*(QWidget **)(iVar2 + 0x150));
    }
    else {
      iVar1 = 0;
    }
    QDataStream::~QDataStream(aQStack_30);
    FUN_41873c34(&local_3c);
  }
  return iVar1;
}
