// 功能：功能未能确认；可见对 QThreadStorageData::get、QUnifiedTimer 的调用。
// 名称：instance
// 地址：0x414d420c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::instance(bool) */

QUnifiedTimer * QUnifiedTimer::instance(bool param_1)

{
  QThreadStorageData *pQVar1;
  int iVar2;
  QUnifiedTimer *pQVar3;
  undefined4 *puVar4;

  if (param_1) {
    pQVar1 = (QThreadStorageData *)FUN_414d3bb8();
    iVar2 = QThreadStorageData::get(pQVar1);
    if (iVar2 == 0) {
      pQVar3 = operator_new(0x60);
      QUnifiedTimer(pQVar3);
      pQVar1 = (QThreadStorageData *)FUN_414d3bb8();
      QThreadStorageData::set(pQVar1,pQVar3);
      return pQVar3;
    }
  }
  iVar2 = FUN_414d3bb8();
  pQVar3 = (QUnifiedTimer *)0x0;
  if (iVar2 != 0) {
    pQVar1 = (QThreadStorageData *)FUN_414d3bb8();
    puVar4 = (undefined4 *)QThreadStorageData::get(pQVar1);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)QThreadStorageData::set(pQVar1,(void *)0x0);
    }
    pQVar3 = (QUnifiedTimer *)*puVar4;
  }
  return pQVar3;
}
