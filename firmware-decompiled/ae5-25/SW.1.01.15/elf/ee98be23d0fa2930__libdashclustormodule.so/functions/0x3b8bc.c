// 功能：QList<Data*> 析构：逆序释放 [begin,end) 范围内非空的 Data* 元素（operator_delete 大小8），再调用 QListData::dispose 释放数组头。
// 名称：FUN_0003b8bc
// 地址：0x3b8bc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0003b8bc(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,8);
    }
  }
  QListData::dispose(param_1);
  return;
}
