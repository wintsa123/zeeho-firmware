// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QThread::idealThreadCount 的调用。
// 名称：FUN_414de2e4
// 地址：0x414de2e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414de2e4(QObjectPrivate *param_1)

{
  int iVar1;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)(param_1 + 0x40) = &PTR_LAB_414de7f8_1_41782bc0;
  *(undefined ***)param_1 = &PTR_FUN_414de7d0_1_41782ba8;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 **)(param_1 + 0x44) = QListData::shared_null;
  iVar1 = QThread::idealThreadCount();
  *(int *)(param_1 + 0x4c) = iVar1 << 1;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return param_1;
}
