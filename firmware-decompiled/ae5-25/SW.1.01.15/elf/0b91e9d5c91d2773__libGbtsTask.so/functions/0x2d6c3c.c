// 功能：功能未能确认。
// 名称：CsrBtGattConnFsmAttConnectInitiating
// 地址：0x2d6c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d6c6e) */

void CsrBtGattConnFsmAttConnectInitiating(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;

  iVar3 = *(int *)(*param_1 + 0xc);
  uVar1 = *(undefined2 *)(iVar3 + 0x10);
  uVar2 = *(undefined2 *)(iVar3 + 0x14);
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(iVar3 + 0x12);
  *(undefined2 *)(param_2 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = uVar2;
  return;
}
