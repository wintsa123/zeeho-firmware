// 功能：功能未能确认；可见调用方 htmlParseElement。
// 名称：FUN_00050974
// 地址：0x50974
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00050974(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0xbc);
  if (iVar3 < 1) {
    return 0;
  }
  iVar2 = iVar3 + -1;
  iVar1 = *(int *)(param_1 + 0xc4);
  *(int *)(param_1 + 0xbc) = iVar2;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + (iVar3 + 0x3ffffffe) * 4);
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar4;
  uVar4 = *(undefined4 *)(iVar1 + iVar2 * 4);
  *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  return uVar4;
}
