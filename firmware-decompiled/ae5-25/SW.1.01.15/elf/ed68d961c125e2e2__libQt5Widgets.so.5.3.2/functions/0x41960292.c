// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41960248、QVariant::~QVariant、operator_delete、QListData::remove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41960292
// 地址：0x41960292
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41960292(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;

  iVar1 = *(int *)(param_1 + 4);
  iVar3 = 0;
  puVar2 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) {
      return;
    }
    if (*(int *)*puVar2 == param_2) break;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_41960248(param_1 + 4);
  pvVar4 = *(void **)(*(int *)(param_1 + 4) + (*(int *)(*(int *)(param_1 + 4) + 8) + iVar3) * 4 +
                     0x10);
  if (pvVar4 != (void *)0x0) {
    QVariant::~QVariant((QVariant *)((int)pvVar4 + 8));
    operator_delete(pvVar4);
  }
  QListData::remove(param_1 + 4);
  return;
}
