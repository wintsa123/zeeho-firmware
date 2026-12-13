// 功能：功能未能确认；可见对 signalOffset 的调用。
// 名称：signalIndex
// 地址：0x4159d50c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectPrivate::signalIndex(QMetaMethod const&) */

int QMetaObjectPrivate::signalIndex(QMetaMethod *param_1)

{
  int iVar1;
  int iVar2;
  QMetaObject *pQVar3;

  pQVar3 = *(QMetaObject **)param_1;
  if (pQVar3 == (QMetaObject *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar1 = FUN_4159f180();
    iVar2 = signalOffset(pQVar3);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}
