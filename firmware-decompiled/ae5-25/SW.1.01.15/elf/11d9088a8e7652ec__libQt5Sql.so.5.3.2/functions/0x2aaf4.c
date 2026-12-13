// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0002aaf4
// 地址：0x2aaf4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002aaf4(QObject *param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uStack_1c;
  QObject *pQStack_18;
  undefined **ppuStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;

  if (param_2 == 1) {
    uStack_c = param_3[3];
    ppuStack_14 = (undefined **)param_3[1];
    uStack_1c = *(undefined4 *)param_3[2];
    pQStack_18 = (QObject *)0x0;
    puStack_10 = &uStack_1c;
    QMetaObject::activate(param_1,(QMetaObject *)&QSqlDriver::staticMetaObject,1,&pQStack_18);
    return;
  }
  if (param_2 == 2) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x80))();
    if ((undefined1 *)*param_3 != (undefined1 *)0x0) {
      *(undefined1 *)*param_3 = uVar1;
    }
  }
  else if (param_2 == 0) {
    uStack_c = param_3[1];
    puStack_10 = (undefined4 *)0x0;
    ppuStack_14 = &QSqlDriver::staticMetaObject;
    pQStack_18 = param_1;
    QMetaObject::activate(param_1,(QMetaObject *)&QSqlDriver::staticMetaObject,0,&puStack_10);
    return;
  }
  return;
}
