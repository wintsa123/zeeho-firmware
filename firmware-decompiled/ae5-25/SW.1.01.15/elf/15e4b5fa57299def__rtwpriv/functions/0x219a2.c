// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000219a2
// 地址：0x219a2
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000219a2(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1 + 0x14;
  iVar2 = *(int *)(param_1 + 0x10);
  iVar5 = (int)param_2 >> 5;
  if (iVar2 < iVar5) {
    iVar5 = iVar2;
  }
  else if (((iVar5 < iVar2) && (param_2 = param_2 & 0x1f, param_2 != 0)) &&
          (uVar3 = *(uint *)(uVar4 + iVar5 * 4), (uVar3 >> param_2) << param_2 != uVar3)) {
    return 1;
  }
  uVar3 = uVar4 + iVar5 * 4;
  do {
    if (uVar3 <= uVar4) {
      return 0;
    }
    piVar1 = (int *)(uVar3 - 4);
    uVar3 = uVar3 - 4;
  } while (*piVar1 == 0);
  return 1;
}
