// 功能：功能未能确认；可见对 QMapDataBase::freeNodeAndRebalance 的调用。
// 名称：FUN_41b2fe64
// 地址：0x41b2fe64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2fe64(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  QMapNodeBase *pQVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = *(undefined4 *)(param_2[1] + 0x44);
  uStack_18 = param_3;
  FUN_41b310d6(param_1 + 0xa8);
  while( true ) {
    pQVar2 = *(QMapNodeBase **)(param_1 + 0xa8);
    iVar1 = FUN_41b304be(pQVar2,&local_1c);
    if (iVar1 == 0) break;
    QMapDataBase::freeNodeAndRebalance(pQVar2);
  }
  (**(code **)(*param_2 + 0x10))(param_2,0);
  return;
}
