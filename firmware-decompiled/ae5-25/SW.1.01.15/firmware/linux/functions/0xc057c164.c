// 功能：功能未能确认；可见对 gckOS_GetProfileTick、CARRY4 的调用。
// 名称：gckSTATETIMER_Accumulate
// 地址：0xc057c164
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckSTATETIMER_Accumulate(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_18;
  int iStack_14;

  gckOS_GetProfileTick(&uStack_18);
  iVar2 = param_1 + param_2 * 8;
  uVar1 = *(uint *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  *(uint *)(param_1 + 8) = uStack_18;
  *(int *)(param_1 + 0xc) = iStack_14;
  uVar4 = *(uint *)(iVar2 + 0x10);
  uVar3 = uStack_18 + uVar4;
  *(uint *)(iVar2 + 0x10) = uVar3 - uVar1;
  *(uint *)(iVar2 + 0x14) =
       ((*(int *)(iVar2 + 0x14) + iStack_14 + (uint)CARRY4(uStack_18,uVar4)) - iVar5) -
       (uint)(uVar3 < uVar1);
  return;
}
