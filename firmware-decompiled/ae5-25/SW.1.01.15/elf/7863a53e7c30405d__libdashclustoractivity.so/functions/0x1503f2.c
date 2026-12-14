// 功能：QList<_BtBondedDeviceInfo> 释放辅助：倒序对每个元素调用 operator_delete(…,0x28) 后 QListData::dispose。
// 名称：FUN_001503f2
// 地址：0x1503f2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001503f2(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    if (*(void **)pDVar2 != (void *)0x0) {
      operator_delete(*(void **)pDVar2,0x28);
    }
  }
  QListData::dispose(param_1);
  return;
}
