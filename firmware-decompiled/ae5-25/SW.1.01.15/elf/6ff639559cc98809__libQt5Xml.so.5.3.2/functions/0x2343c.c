// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_0002343c
// 地址：0x2343c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002343c(Data *param_1)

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
      FUN_000299f6(pvVar3);
      operator_delete(pvVar3);
    }
  }
  QListData::dispose(param_1);
  return;
}
