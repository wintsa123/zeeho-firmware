// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QFileInfo::~QFileInfo、FUN_4186e0ca、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4192115c
// 地址：0x4192115c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192115c(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  void *pvVar4;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      pvVar4 = *(void **)pDVar2;
      if (pvVar4 != (void *)0x0) {
        QFileInfo::~QFileInfo((QFileInfo *)((int)pvVar4 + 4));
        FUN_4186e0ca(pvVar4);
        operator_delete(pvVar4);
      }
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
