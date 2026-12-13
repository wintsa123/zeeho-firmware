// 功能：功能未能确认；函数体调用了 FUN_001183a4。
// 名称：GetPhyRxPktReceived
// 地址：0x11971a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int GetPhyRxPktReceived(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_001183a4(param_1,0);
  iVar2 = FUN_001183a4(param_1,3);
  iVar3 = FUN_001183a4(param_1,6);
  return iVar3 + iVar1 + iVar2;
}
