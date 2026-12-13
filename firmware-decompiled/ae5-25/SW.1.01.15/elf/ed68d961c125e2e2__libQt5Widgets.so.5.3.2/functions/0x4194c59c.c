// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_4194c59c
// 地址：0x4194c59c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194c59c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = FUN_418cd85a(param_6);
  if (iVar1 == 0) {
    if ((param_4 == -1) || (param_5 == -1)) {
      param_5 = 0;
      local_28 = 0;
      uStack_24 = 0;
      local_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      param_4 = (**(code **)(*param_1 + 0x3c))(param_1,&local_30);
    }
  }
  else {
    param_4 = *param_6;
    param_5 = param_6[1];
  }
  piVar2 = (int *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x178))(piVar2,param_4,param_5,param_2,param_3);
  }
  return;
}
