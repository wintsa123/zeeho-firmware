// 功能：功能未能确认；可见对 QtPrivate::QStringList_contains 的调用。
// 名称：canReadData
// 地址：0x41ae7ac8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::canReadData(QString const&) */

undefined4 QInternalMimeData::canReadData(QString *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  QString *pQVar2;
  undefined1 auStack_14 [8];

  pQVar2 = param_1;
  FUN_41ae7982(auStack_14);
  uVar1 = QtPrivate::QStringList_contains(auStack_14,param_1,1,extraout_r3,pQVar2);
  FUN_41ada9e8(auStack_14);
  return uVar1;
}
