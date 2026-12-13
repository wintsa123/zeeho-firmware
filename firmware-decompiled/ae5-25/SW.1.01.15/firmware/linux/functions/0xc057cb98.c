// 功能：功能未能确认；可见对 gckCOMMAND_Reserve、gckCOMMAND_Execute 的调用。
// 名称：gckHARDWARE_FlushMMU
// 地址：0xc057cb98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_FlushMMU(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_30;
  undefined4 *puStack_2c;
  int aiStack_28 [3];

  puStack_2c = (undefined4 *)0x0;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = gckCOMMAND_Reserve(iVar3,8,&puStack_2c,&iStack_30);
    if (-1 < (int)uVar1) {
      puStack_2c[1] = 0x1f;
      *puStack_2c = 0x8010e04;
      uVar1 = gckCOMMAND_Execute(iVar3,8);
      return uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  else {
    bVar6 = (*(uint *)(param_1 + 0x30) & 0x4000) != 0;
    if (bVar6) {
      iVar4 = 0x48;
      iVar5 = 0x28;
    }
    else {
      iVar4 = 0x58;
      iVar5 = 0x38;
    }
    uVar1 = gckCOMMAND_Reserve(iVar3,iVar4,&puStack_2c,&iStack_30);
    puVar2 = puStack_2c;
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(iVar3 + 8),puStack_2c,aiStack_28),
       -1 < (int)uVar1)) {
      if (!bVar6) {
        *puVar2 = 0x8010e02;
        puVar2[1] = 0x701;
        puVar2[2] = 0x48000000;
        puVar2[3] = 0x701;
        puVar2 = puVar2 + 4;
      }
      puVar2[0x10] = ((iStack_30 + 7) - iVar4 & 0x7ffffU) >> 3 | 0x40000000;
      puVar2[9] = aiStack_28[0] + iVar5;
      puVar2[0x11] = aiStack_28[0] + iVar4;
      puVar2[10] = 0x8010061;
      *puVar2 = 0x8010e03;
      puVar2[2] = 0x8010e03;
      puVar2[4] = 0x8010e02;
      puVar2[0xc] = 0x8010e02;
      puVar2[8] = 0x40000004;
      puVar2[1] = 0x6e;
      puVar2[3] = 0x10;
      puVar2[5] = 0x701;
      puVar2[7] = 0x701;
      puVar2[0xd] = 0x701;
      puVar2[0xf] = 0x701;
      puVar2[6] = 0x48000000;
      puVar2[0xe] = 0x48000000;
      puVar2[0xb] = 0xffffff7f;
      uVar1 = gckCOMMAND_Execute(iVar3,iVar4);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
