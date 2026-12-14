// 功能：实现 requestWidget：处理相关业务逻辑；调用 QWidgetAction::requestWidget、FUN_4186e0fe、QWidget::setParent、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，读写参数对象字段。
// 名称：requestWidget
// 地址：0x4188b4cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::requestWidget(QWidget*) */

int __thiscall QWidgetAction::requestWidget(QWidgetAction *this,QWidget *param_1)

{
  int iVar1;
  QWidget *this_00;
  int *piVar2;
  int iVar3;
  Connection aCStack_1c [8];

  iVar3 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0x30))();
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xa0) << 0x1f)) {
      this_00 = (QWidget *)FUN_4186e0fe(iVar3 + 0x94);
      iVar1 = 0;
      if (this_00 != (QWidget *)0x0) {
        QWidget::setParent(this_00,param_1);
        *(byte *)(iVar3 + 0xa0) = *(byte *)(iVar3 + 0xa0) | 1;
        iVar1 = FUN_4186e0fe(iVar3 + 0x94);
      }
    }
  }
  else {
    QObject::connect(aCStack_1c,iVar1,"2destroyed(QObject*)",this,"1_q_widgetDestroyed(QObject*)",0)
    ;
    QMetaObject::Connection::~Connection(aCStack_1c);
    if (**(uint **)(iVar3 + 0x9c) < 2) {
      piVar2 = (int *)QListData::append();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = (int *)FUN_418740ca(iVar3 + 0x9c,0x7fffffff,1);
      *piVar2 = iVar1;
    }
  }
  return iVar1;
}
