// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::connect、QMetaObject::Connection::~Connection、FUN_418739be、QWidget::styleSheet、FUN_4186e0ca，使用字符串 "2destroyed(QObject*)"，并访问全局量 LAB_418a9c9a，根据条件分支处理。
// 名称：FUN_418a9c4c
// 地址：0x418a9c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a9c4c(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_1c [2];

  if (param_2 != 0) {
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0x10) << 0x1f)) {
LAB_418a9c9a:
      QObject::connect((Connection *)local_1c,param_2,"2destroyed(QObject*)",DAT_41a3a5f8,
                       "1objectDestroyed(QObject*)",0x80);
      QMetaObject::Connection::~Connection((Connection *)local_1c);
      return 1;
    }
    iVar1 = FUN_418739be(param_2,0x61);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(char *)(*(int *)(param_2 + 0x14) + 8) != '\x11') {
      QWidget::styleSheet();
      iVar1 = *(int *)(local_1c[0] + 4);
      FUN_4186e0ca(local_1c);
      if ((iVar1 != 0) ||
         ((iVar1 = FUN_418a8dfc(param_2), param_2 == iVar1 &&
          ((iVar1 = QMetaObject::cast((QObject *)&QFrame::staticMetaObject), iVar1 == 0 ||
           (iVar1 = QMetaObject::cast((QObject *)&QComboBox::staticMetaObject), iVar1 == 0)))))) {
        QWidget::setAttribute(param_2,0x61,1);
        goto LAB_418a9c9a;
      }
    }
  }
  return 0;
}
