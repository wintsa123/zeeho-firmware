// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_418c3dfc
// 地址：0x418c3dfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c3dfc(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uStack_c = param_4[1];
      local_10 = (void *)0x0;
      uStack_8 = param_3;
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a293f8,0,&local_10);
      return;
    case 1:
      FUN_418c3b48(param_1,param_4[1],*(undefined1 *)param_4[2]);
      return;
    case 2:
      FUN_418c3b74(param_1,param_4[1]);
      return;
    case 3:
      FUN_418c3b98();
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if ((*piVar2 == 0x418c3b29) && (piVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar2 == 0x418c3b49) && (piVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if ((*piVar2 == 0x418c3b75) && (piVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if ((*piVar2 == 0x418c3b99) && (piVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
