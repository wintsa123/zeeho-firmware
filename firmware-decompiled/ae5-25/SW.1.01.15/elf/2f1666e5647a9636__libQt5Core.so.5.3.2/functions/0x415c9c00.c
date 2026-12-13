// 功能：功能未能确认；可见对 QListData::dispose、QObjectPrivate 的调用。
// 名称：FUN_415c9c00
// 地址：0x415c9c00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415c9c00(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_415c9c00_1_41788120;
  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x44));
  }
  FUN_415c9be8(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
