// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41fed544
// 地址：0x41fed544
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fed544(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&SpVerStrButton::staticMetaObject,0,&pvStack_10);
      return;
    }
    if (param_3 == 1) {
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&SpVerStrButton::staticMetaObject,1,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpVerStrButton::pressed) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpVerStrButton::clicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
