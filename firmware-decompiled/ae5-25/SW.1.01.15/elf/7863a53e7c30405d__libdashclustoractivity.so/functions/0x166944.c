// 功能：QList 节点释放器：倒序释放每个 0x28 字节元素后 QListData::dispose 共享数组（配套蓝牙查找列表的深拷贝释放路径）。
// 名称：FUN_00166944
// 地址：0x166944
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00166944(Data *param_1)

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
