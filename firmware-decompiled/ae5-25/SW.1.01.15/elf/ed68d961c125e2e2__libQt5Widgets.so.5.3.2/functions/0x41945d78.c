// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::~QPersistentModelIndex、FUN_4186e0ca、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41945d78
// 地址：0x41945d78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41945d78(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  void *pvVar3;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    pvVar3 = *(void **)pDVar2;
    if (pvVar3 != (void *)0x0) {
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)((int)pvVar3 + 0xc));
      FUN_4186e0ca(pvVar3);
      operator_delete(pvVar3);
    }
  }
  QListData::dispose(param_1);
  return;
}
