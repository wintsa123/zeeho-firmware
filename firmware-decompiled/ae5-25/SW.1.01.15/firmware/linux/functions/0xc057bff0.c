// 功能：功能未能确认；可见对 gckCOMMAND_Reserve、gckCOMMAND_Execute 的调用。
// 名称：_FlushCache
// 地址：0xc057bff0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _FlushCache(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uStack_20;
  undefined4 *apuStack_1c [2];

  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x10);
  if (iVar3 == 0) {
    if ((*(uint *)(param_1 + 0x30) & 0x4000) == 0) {
      iVar3 = 0x38;
    }
    else {
      iVar3 = 0x28;
    }
  }
  else {
    if (iVar3 == 1) {
      if (-1 < *(int *)(param_1 + 0x30) << 0x11) {
        iVar3 = 0x30;
        goto LAB_c057c00e;
      }
      iVar3 = 8;
    }
    else {
      if (*(int *)(param_1 + 0x30) << 0x11 < 0) {
        iVar3 = 0x18;
        goto LAB_c057c00e;
      }
      iVar3 = 0x10;
    }
    iVar3 = iVar3 + 0x18;
  }
LAB_c057c00e:
  uVar1 = gckCOMMAND_Reserve(param_2,iVar3,apuStack_1c,&uStack_20);
  if (-1 < (int)uVar1) {
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x10);
    if (iVar4 == 0) {
      iVar2 = 0x10;
      iVar7 = 7;
      uVar1 = *(uint *)(param_1 + 0x30) & 0x4000;
      if (uVar1 == 0) {
        iVar4 = 0x20;
      }
      else {
        iVar4 = 0x10;
      }
    }
    else if (iVar4 == 1) {
      uVar1 = *(uint *)(param_1 + 0x30) & 0x4000;
      if (uVar1 == 0) {
        iVar4 = 0x18;
      }
      else {
        iVar4 = 8;
      }
      iVar2 = 0;
      iVar7 = 8;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x30) & 0x4000;
      if (uVar1 == 0) {
        iVar4 = 0x10;
        iVar2 = 0;
        iVar7 = 0;
      }
      else {
        iVar2 = 0;
        iVar7 = 0;
        iVar4 = 0;
      }
    }
    if (apuStack_1c[0] != (undefined4 *)0x0) {
      if (uStack_20 < iVar4 + 0x18U) {
        return 0xfffffff5;
      }
      if (uVar1 == 0) {
        *apuStack_1c[0] = 0x8010e02;
        apuStack_1c[0][1] = 0x701;
        apuStack_1c[0][2] = 0x48000000;
        apuStack_1c[0][3] = 0x701;
        apuStack_1c[0] = apuStack_1c[0] + 4;
      }
      puVar5 = apuStack_1c[0];
      if (iVar7 != 0) {
        puVar5 = apuStack_1c[0] + 2;
        *apuStack_1c[0] = 0x8010e03;
        apuStack_1c[0][1] = iVar7;
      }
      puVar6 = puVar5;
      if (iVar2 != 0) {
        puVar6 = puVar5 + 2;
        *puVar5 = 0x8010e03;
        puVar5[1] = iVar2;
      }
      *puVar6 = 0x8010594;
      puVar6[2] = 0x8010e02;
      puVar6[1] = 1;
      puVar6[3] = 0x701;
      puVar6[4] = 0x48000000;
      puVar6[5] = 0x701;
    }
    uStack_20 = iVar4 + 0x18U;
    uVar1 = gckCOMMAND_Execute(param_2,iVar3);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
