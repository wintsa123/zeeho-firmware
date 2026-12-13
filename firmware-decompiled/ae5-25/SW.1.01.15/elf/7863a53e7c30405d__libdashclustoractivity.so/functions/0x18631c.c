// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0018631c
// 地址：0x18631c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018631c(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  QObject *local_10;
  undefined4 *puStack_c;

  puStack_c = (undefined4 *)param_2;
  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar2 = (undefined4 *)param_4[1];
      local_10 = (QObject *)puVar2[3];
      DeviceListView::itemClicked(param_1,*puVar2,puVar2[1],puVar2[2]);
    }
    else if (param_3 == 1) {
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      local_10 = (QObject *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)DeviceListView::staticMetaObject,1,&local_10);
      return;
    }
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if ((param_3 == 1) && (*(int *)param_4[1] == 0)) {
      local_10 = param_1;
      uVar1 = QMetaTypeId<DeviceListItemData*>::qt_metatype_id();
      *puVar2 = uVar1;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == DeviceListView::itemClicked) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == DeviceListView::btnClicked) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
  }
  return;
}
