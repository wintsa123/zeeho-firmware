// 功能：功能未能确认。
// 名称：namePop
// 地址：0x37a58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 namePop(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0xbc), iVar4 < 1)) {
    return 0;
  }
  iVar3 = iVar4 + -1;
  *(int *)(param_1 + 0xbc) = iVar3;
  if (iVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0xc4);
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc4);
    uVar1 = *(undefined4 *)(iVar2 + (iVar4 + 0x3ffffffe) * 4);
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + iVar3 * 4);
  *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
  return uVar1;
}
