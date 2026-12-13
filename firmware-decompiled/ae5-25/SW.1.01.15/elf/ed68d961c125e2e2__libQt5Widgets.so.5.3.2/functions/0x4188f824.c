// 功能：功能未能确认；可见对 QMetaObject::cast、QGesture::gestureType 的调用。
// 名称：FUN_4188f824
// 地址：0x4188f824
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188f824(int param_1,QGesture *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *local_2c;
  QGesture *pQStack_28;
  QGesture *local_24 [2];

  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
  if (iVar1 == 0) {
    local_24[0] = param_2;
    piVar3 = (int *)FUN_4188fcb4(param_1 + 0x1c,local_24,0);
    uVar2 = 0;
    if (*piVar3 != *(int *)(param_1 + 0x1c)) {
      local_2c = &QMapDataBase::shared_null;
      pQStack_28 = param_2;
      local_24[0] = (QGesture *)QGesture::gestureType(param_2);
      FUN_41890f3a(&local_2c,&pQStack_28,local_24);
      uVar2 = FUN_4188f0d4(param_1,&local_2c,param_3);
      FUN_41890a8a(&local_2c);
    }
  }
  else {
    uVar2 = FUN_4188f610(param_1,*(undefined4 *)(iVar1 + 0x14),param_3);
  }
  return uVar2;
}
