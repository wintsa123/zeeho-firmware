// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41996300
// 地址：0x41996300
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41996300(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_41996280(param_1,param_4[1],param_4[2]);
      return;
    case 1:
      FUN_419962a0(param_1,param_4[1],param_4[2]);
      return;
    case 2:
      uStack_10 = param_4[1];
      local_c = param_4[2];
      local_14 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a330f4,2,&local_14);
      return;
    case 3:
      FUN_419962e0(param_1,param_4[1]);
      return;
    case 4:
      FUN_41921fc8(param_1,param_4[1]);
      return;
    case 5:
      FUN_41921e04(param_1,param_4[1],param_4[2]);
      return;
    case 6:
      FUN_41921f50(param_1,param_4[1]);
      return;
    case 7:
      return;
    case 8:
      FUN_41921c32(param_1,*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if ((*piVar2 == 0x41996281) && (piVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar2 == 0x419962a1) && (piVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if ((*piVar2 == 0x419962c1) && (piVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if ((*piVar2 == 0x419962e1) && (piVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
