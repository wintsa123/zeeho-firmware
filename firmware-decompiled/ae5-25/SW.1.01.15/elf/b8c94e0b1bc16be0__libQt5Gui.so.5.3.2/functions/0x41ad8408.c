// 功能：QWindowSystemInterface：注册 TouchDevice。
// 名称：registerTouchDevice
// 地址：0x41ad8408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::registerTouchDevice(QTouchDevice*) */

void QWindowSystemInterface::registerTouchDevice(QTouchDevice *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  QTouchDevice *pQVar3;
  undefined *puStack_c;

  puStack_c = &DAT_41bfa99c;
  pQVar3 = param_1;
  QMutex::lock();
  puStack_c = (undefined *)((uint)puStack_c | 1);
  piVar1 = (int *)FUN_41aeee10();
  if (*(int *)(*piVar1 + 0xc) == *(int *)(*piVar1 + 8)) {
    qAddPostRoutine((_func_void *)&LAB_41aeef90_1);
  }
  puVar2 = (undefined4 *)FUN_41aeee10();
  if (*(uint *)*puVar2 < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = param_1;
  }
  else {
    puVar2 = (undefined4 *)FUN_41aef194(puVar2,0x7fffffff,1,*(uint *)*puVar2,pQVar3);
    *puVar2 = param_1;
  }
  FUN_41aeedfc(&puStack_c);
  return;
}
