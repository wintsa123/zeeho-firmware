// 功能：功能未能确认；可见对 QFileInfo、QListData::dispose 的调用。
// 名称：FUN_41921b10
// 地址：0x41921b10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921b10(Data *param_1)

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
      QFileInfo::~QFileInfo((QFileInfo *)((int)pvVar3 + 4));
      FUN_4186e0ca(pvVar3);
      operator_delete(pvVar3);
    }
  }
  QListData::dispose(param_1);
  return;
}
