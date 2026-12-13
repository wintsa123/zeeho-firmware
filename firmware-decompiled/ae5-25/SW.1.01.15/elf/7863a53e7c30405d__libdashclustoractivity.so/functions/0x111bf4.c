// 功能：GeneralDialog：清除 BluetoothDialogElements。
// 名称：clearBluetoothDialogElements
// 地址：0x111bf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::clearBluetoothDialogElements() */

void GeneralDialog::clearBluetoothDialogElements(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_1c [2];

  QList<QLabel*>::detach((QList<QLabel*> *)(in_r0 + 0xc4));
  iVar1 = *(int *)(in_r0 + 0xc4);
  iVar2 = *(int *)(iVar1 + 8);
  QList<QLabel*>::detach((QList<QLabel*> *)(in_r0 + 0xc4));
  iVar3 = *(int *)(in_r0 + 0xc4);
  iVar4 = *(int *)(iVar3 + 0xc);
  piVar5 = (int *)(iVar1 + 0x10 + iVar2 * 4);
  while (piVar5 != (int *)(iVar3 + 0x10 + iVar4 * 4)) {
    piVar6 = piVar5 + 1;
    iVar1 = *piVar5;
    piVar5 = piVar6;
    if (iVar1 != 0) {
      QObject::deleteLater();
    }
  }
  local_1c[0] = *(undefined4 *)(in_r0 + 0xc4);
  *(undefined4 **)(in_r0 + 0xc4) = &QListData::shared_null;
  QList<QLabel*>::~QList((QList<QLabel*> *)local_1c);
  return;
}
