// 功能：功能未能确认；可见对 TouchPoint、QMapDataBase::freeNodeAndRebalance 的调用。
// 名称：FUN_419723b2
// 地址：0x419723b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419723b2(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *pQVar3;

  FUN_41972368();
  iVar2 = 0;
  while( true ) {
    pQVar3 = (QMapNodeBase *)*param_1;
    iVar1 = FUN_41970a96(pQVar3,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)(iVar1 + 0x10));
    QMapDataBase::freeNodeAndRebalance(pQVar3);
  }
  return iVar2;
}
