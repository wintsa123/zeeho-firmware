// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layout、QMetaObject::cast、QDockWidgetLayout::nativeWindowDeco、QDockWidgetLayout::titleHeight、FUN_418a77c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d6e76
// 地址：0x418d6e76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d6e76(undefined4 *param_1,QWidget *param_2,undefined4 param_3)

{
  QDockWidgetLayout *this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QWidget *pQVar6;
  undefined **ppuVar7;

  pQVar6 = param_2;
  QWidget::layout(param_2);
  ppuVar7 = &QDockWidgetLayout::staticMetaObject;
  this = (QDockWidgetLayout *)QMetaObject::cast((QObject *)&QDockWidgetLayout::staticMetaObject);
  if ((this == (QDockWidgetLayout *)0x0) ||
     (iVar5 = QDockWidgetLayout::nativeWindowDeco(this), iVar5 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = QDockWidgetLayout::titleHeight(this);
  }
  iVar3 = *(int *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  uVar4 = *(undefined4 *)(iVar3 + 0x1c);
  *param_1 = *(undefined4 *)(iVar3 + 0x10);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  FUN_418a77c0(param_1,0,-iVar5,0,0,pQVar6,param_3,ppuVar7);
  return param_1;
}
