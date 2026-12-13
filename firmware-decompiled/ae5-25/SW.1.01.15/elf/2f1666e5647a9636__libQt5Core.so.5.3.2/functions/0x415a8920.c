// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_415a8920
// 地址：0x415a8920
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a8920(QListData *param_1,int param_2)

{
  void *pvVar1;

  if ((param_2 < 0) || (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= param_2))
  {
    return;
  }
  FUN_415a8910();
  pvVar1 = *(void **)(*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + param_2) * 4 + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_415a7daa(pvVar1);
    operator_delete(pvVar1);
  }
  QListData::remove(param_1,param_2);
  return;
}
