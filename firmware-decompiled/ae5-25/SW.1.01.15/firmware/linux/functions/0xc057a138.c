// 功能：功能未能确认；可见对 gckOS_AtomSetMask 的调用。
// 名称：gckMMU_Flush
// 地址：0xc057a138
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckMMU_Flush(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = 0;
  if (param_2 - 1U < 2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(_DAT_c0849780 + iVar1 + 4);
    if (iVar1 != 0) {
      gckOS_AtomSetMask(*(undefined4 *)(iVar1 + 0xd4),uVar3);
    }
  } while (iVar2 != 3);
  return 0;
}
