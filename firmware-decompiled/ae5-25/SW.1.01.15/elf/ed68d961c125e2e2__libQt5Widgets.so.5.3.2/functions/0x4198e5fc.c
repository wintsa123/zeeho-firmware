// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QListData::dispose、FUN_4186e09c、operator_delete、QObjectPrivate::~QObjectPrivate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198e5fc
// 地址：0x4198e5fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4198e5fc(QObjectPrivate *param_1)

{
  int iVar1;
  int iVar2;
  Data *pDVar3;
  Data *pDVar4;
  int *piVar5;

  *(code **)param_1 = QVariant::toDate;
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x44));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    pDVar4 = *(Data **)(param_1 + 0x40);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + *(int *)(pDVar4 + 0xc) * 4 + 0x10;
    while (pDVar4 + iVar1 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      piVar5 = *(int **)pDVar3;
      if (piVar5 != (int *)0x0) {
        if (((*piVar5 != 0) && (iVar2 = FUN_4186e09c(), iVar2 == 0)) &&
           ((void *)*piVar5 != (void *)0x0)) {
          operator_delete((void *)*piVar5);
        }
        operator_delete(piVar5);
      }
    }
    QListData::dispose(pDVar4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
