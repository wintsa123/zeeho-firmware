// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、QAbstractItemView::mouseReleaseEvent、FUN_418c4a18、FUN_418c80c8，操作全局量 PTR_staticMetaObject_41a293e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c78c4
// 地址：0x418c78c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c78c4(QAbstractItemView *param_1,QMouseEvent *param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = param_3;
  uStack_1c = param_4;
  QAbstractItemView::model(param_1);
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar1 == 0) {
    QAbstractItemView::mouseReleaseEvent(param_1,param_2);
  }
  else if ((*(int *)(param_2 + 0x2c) == 1) && (param_1[0x18] == (QAbstractItemView)0x0)) {
    if (param_1[0x19] == (QAbstractItemView)0x0) {
      param_2[10] = (QMouseEvent)((byte)param_2[10] & 0xfb);
    }
    else {
      FUN_418c4a18(&uStack_20,param_1,param_2);
      iVar1 = FUN_418c80c8(&uStack_20);
      if (iVar1 != 0) {
        FUN_418c3b48(param_1,&uStack_20,1);
        FUN_418c3b74(param_1,&uStack_20);
        piVar2 = (int *)QWidget::style((QWidget *)param_1);
        iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x3d,0,0,0);
        if (iVar1 != 0) {
          FUN_418c3b98(param_1);
        }
      }
      param_1[0x19] = (QAbstractItemView)0x0;
    }
  }
  return;
}
