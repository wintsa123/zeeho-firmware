// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ade、FUN_41ad6ab4、QVariant::~QVariant、operator_delete、QListData::dispose，操作全局量 PTR_FUN_41aea644_1_41bf12a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41aea644
// 地址：0x41aea644
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_41aea644(QEvent *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  void *pvVar4;

  *(undefined ***)param_1 = &PTR_FUN_41aea644_1_41bf12a8;
  FUN_41ad6ade(param_1 + 0x14);
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(param_1 + 0x10);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      pvVar4 = *(void **)pDVar2;
      if (pvVar4 != (void *)0x0) {
        QVariant::~QVariant((QVariant *)((int)pvVar4 + 0x10));
        operator_delete(pvVar4);
      }
    }
    QListData::dispose(pDVar3);
  }
  FUN_41ad6ade(param_1 + 0xc);
  QEvent::~QEvent(param_1);
  return param_1;
}
