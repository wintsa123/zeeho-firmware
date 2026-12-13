// 功能：功能未能确认；可见调用方 xmlParseElement。
// 名称：FUN_000325b4
// 地址：0x325b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000325b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xec);
  if (iVar4 < 1) {
    return 0;
  }
  iVar2 = iVar4 + -1;
  iVar3 = *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0xec) = iVar2;
  if (iVar2 == 0) {
    iVar4 = iVar3;
  }
  else {
    iVar4 = iVar3 + (iVar4 + 0x3ffffffe) * 4;
  }
  *(int *)(param_1 + 0xe8) = iVar4;
  uVar1 = *(undefined4 *)(iVar3 + iVar2 * 4);
  *(undefined4 *)(iVar3 + iVar2 * 4) = 0xffffffff;
  return uVar1;
}
