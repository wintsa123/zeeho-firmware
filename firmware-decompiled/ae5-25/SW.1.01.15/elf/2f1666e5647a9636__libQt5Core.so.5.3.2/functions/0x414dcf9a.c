// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// 名称：FUN_414dcf9a
// 地址：0x414dcf9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dcf9a(QMapDataBase *param_1)

{
  QMapNodeBase *pQVar1;

  pQVar1 = *(QMapNodeBase **)(param_1 + 0xc);
  if (pQVar1 != (QMapNodeBase *)0x0) {
    FUN_414dcf86(pQVar1);
    QMapDataBase::freeTree(param_1,pQVar1,4);
  }
  QMapDataBase::freeData(param_1);
  return;
}
