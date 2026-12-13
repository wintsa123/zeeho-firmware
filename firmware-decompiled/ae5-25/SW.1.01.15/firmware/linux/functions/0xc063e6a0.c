// 功能：功能未能确认；通过 iVar3 + 0x10 处的函数指针间接调用。
// 名称：qdisc_leaf
// 地址：0xc063e6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_leaf(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if ((iVar3 == 0) || (iVar1 = (**(code **)(iVar3 + 0x10))(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = (**(code **)(iVar3 + 8))(param_1,iVar1);
  (**(code **)(iVar3 + 0x14))(param_1,iVar1);
  return uVar2;
}
