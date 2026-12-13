// 功能：功能未能确认；可见对 QThreadStorageData::get、QThreadStorageData::set 的调用。
// 名称：FUN_414d3e98
// 地址：0x414d3e98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_414d3e98(int param_1)

{
  QThreadStorageData *pQVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;

  if (param_1 != 0) {
    pQVar1 = (QThreadStorageData *)FUN_414d3b10();
    iVar2 = QThreadStorageData::get(pQVar1);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0x30);
      FUN_414d3e50();
      pQVar1 = (QThreadStorageData *)FUN_414d3b10();
      QThreadStorageData::set(pQVar1,pvVar3);
      return pvVar3;
    }
  }
  iVar2 = FUN_414d3b10();
  pvVar3 = (void *)0x0;
  if (iVar2 != 0) {
    pQVar1 = (QThreadStorageData *)FUN_414d3b10();
    puVar4 = (undefined4 *)QThreadStorageData::get(pQVar1);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)QThreadStorageData::set(pQVar1,(void *)0x0);
    }
    pvVar3 = (void *)*puVar4;
  }
  return pvVar3;
}
