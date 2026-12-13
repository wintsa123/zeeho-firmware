// 功能：功能未能确认；可见对 QMetaObject::cast、QListData::append 的调用。
// 名称：FUN_415c9178
// 地址：0x415c9178
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_415c9178(QListData *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QListData *pQVar5;
  undefined **ppuVar6;

  *(undefined1 **)param_1 = QListData::shared_null;
  puVar3 = (undefined4 *)
           (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 8) * 4);
  pQVar5 = param_1;
  while (puVar3 != (undefined4 *)
                   (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 0xc) * 4)) {
    puVar4 = puVar3 + 1;
    ppuVar6 = &QHistoryState::staticMetaObject;
    iVar1 = QMetaObject::cast((QMetaObject *)&QHistoryState::staticMetaObject,(QObject *)*puVar3);
    puVar3 = puVar4;
    if (iVar1 != 0) {
      if (**(uint **)param_1 < 2) {
        piVar2 = (int *)QListData::append(param_1);
        *piVar2 = iVar1;
      }
      else {
        piVar2 = (int *)FUN_415c9494(param_1,0x7fffffff,1,**(uint **)param_1,pQVar5,ppuVar6);
        *piVar2 = iVar1;
      }
    }
  }
  return param_1;
}
