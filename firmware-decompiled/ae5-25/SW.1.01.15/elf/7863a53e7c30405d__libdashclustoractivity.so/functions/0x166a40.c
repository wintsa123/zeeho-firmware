// 功能：QList<_BTAddr> 节点释放器：倒序释放 6 字节蓝牙地址节点，再调用 QListData::dispose。
// 名称：FUN_00166a40
// 地址：0x166a40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00166a40(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,6);
    }
  }
  QListData::dispose(param_1);
  return;
}
