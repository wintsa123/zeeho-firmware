// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::QLayout、FUN_418e7078、operator_new、FUN_41902ea6、QWidget::setFocusPolicy，使用字符串 "2orientationChanged(Qt::Orientation)"，并访问全局量 PTR_LAB_41901d2c_1_41a32b10，根据条件分支处理。
// 名称：FUN_41901a30
// 地址：0x41901a30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLayout * FUN_41901a30(QLayout *param_1,QWidget *param_2)

{
  int iVar1;
  QWidget *pQVar2;
  Connection aCStack_1c [4];

  QLayout::QLayout(param_1,param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41901d2c_1_41a32b10;
  *(undefined ***)param_1 = &PTR_LAB_41995908_1_41a32a9c;
  *(undefined4 *)(param_1 + 0x28) = 0x10001;
  *(undefined4 **)(param_1 + 0x14) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x2c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar1 = FUN_418e7078(param_2);
  if (iVar1 != 0) {
    pQVar2 = operator_new(0x1c);
    FUN_41902ea6(pQVar2,iVar1);
    *(QWidget **)(param_1 + 0x40) = pQVar2;
    QWidget::setFocusPolicy(pQVar2,0);
    QWidget::hide(*(QWidget **)(param_1 + 0x40));
    QObject::connect(aCStack_1c,iVar1,"2orientationChanged(Qt::Orientation)",
                     *(undefined4 *)(param_1 + 0x40),"1setOrientation(Qt::Orientation)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    iVar1 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
    FUN_41901752(param_1,iVar1 == 0);
  }
  return param_1;
}
