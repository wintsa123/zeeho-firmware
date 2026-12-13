// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00013174
// 地址：0x13174
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013174(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_10;
  undefined4 uStack_c;
  int iStack_8;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      piVar2 = (int *)param_4[1];
      if (*piVar2 == 0x13139) {
        if (piVar2[1] != 0) {
          return;
        }
        *puVar1 = 0;
      }
      if ((*piVar2 == 0x13155) && (piVar2[1] == 0)) {
        *puVar1 = 1;
      }
    }
    return;
  }
  iStack_8 = param_3;
  if (param_3 == 0) {
    uStack_c = param_4[1];
    local_10 = (void *)0x0;
    QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00023e7c,0,&local_10);
    return;
  }
  if (param_3 == 1) {
    uStack_c = param_4[1];
    local_10 = (void *)0x0;
    QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00023e7c,1,&local_10);
    return;
  }
  return;
}
