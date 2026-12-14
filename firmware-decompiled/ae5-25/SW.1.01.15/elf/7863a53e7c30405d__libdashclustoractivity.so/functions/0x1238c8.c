// 功能：QList<BtPhoneHistoryRecord*> 私有节点析构：逆序取出节点中的记录对象指针，非空时按 0x144 字节 operator_delete，最后释放 QList 数据块。
// 名称：FUN_001238c8
// 地址：0x1238c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001238c8(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,0x144);
    }
  }
  QListData::dispose(param_1);
  return;
}
