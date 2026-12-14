// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、memcpy、QListData::dispose、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41976e8a
// 地址：0x41976e8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41976e8a(int *param_1)

{
  bool bVar1;
  Data *pDVar2;
  void *__dest;
  size_t __n;
  int iVar3;
  void *__src;

  __src = (void *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  pDVar2 = (Data *)QListData::detach((int)param_1);
  iVar3 = *param_1;
  __dest = (void *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
  if ((__dest != __src) &&
     (__n = *(int *)(iVar3 + 0xc) * 4 + *(int *)(iVar3 + 8) * -4, 0 < (int)__n)) {
    memcpy(__dest,__src,__n);
  }
  if (*(int *)pDVar2 == 0) {
<EXTERNAL>_QListData_dispose:
    QListData::dispose(pDVar2);
    return;
  }
  if (*(int *)pDVar2 != -1) {
    do {
      ExclusiveAccess(pDVar2);
      iVar3 = *(int *)pDVar2;
      bVar1 = (bool)hasExclusiveAccess(pDVar2);
    } while (!bVar1);
    *(int *)pDVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) goto <EXTERNAL>_QListData_dispose;
  }
  return;
}
