// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0000a8a0
// 地址：0xa8a0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000a8a0(code *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  puVar2 = &DAT_0003a144;
  do {
    iVar3 = puVar2[2];
    iVar5 = puVar2[1];
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      if (0 < *(short *)(iVar3 + 0xc)) {
        uVar1 = (*param_1)(iVar3);
        uVar4 = uVar4 | uVar1;
      }
      iVar3 = iVar3 + 0x54;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  return uVar4;
}
