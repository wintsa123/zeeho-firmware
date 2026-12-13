// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_Allocate 的调用。
// 名称：gckKERNEL_AllocateNameFromPointer
// 地址：0xc0571c08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_AllocateNameFromPointer(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piStack_1c;

  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
  uVar8 = *puVar6;
  gckOS_AcquireMutex(uVar8,puVar6[2],0xffffffff);
  iVar4 = puVar6[5];
  if (iVar4 == 0) {
    iVar4 = gckOS_Allocate(uVar8,(puVar6[3] + 0x400) * 4,&piStack_1c);
    if ((iVar4 < 0) || (iVar4 = gckOS_ZeroMemory(piStack_1c + puVar6[3],0x1000), iVar4 < 0)) {
      gckOS_ReleaseMutex(uVar8,puVar6[2]);
      return 0;
    }
    gckOS_MemCopy(piStack_1c,puVar6[1],puVar6[3] << 2);
    gckOS_Free(uVar8,puVar6[1]);
    uVar5 = puVar6[3];
    uVar7 = uVar5 + 0x400;
    puVar6[4] = uVar5;
    iVar4 = puVar6[5] + 0x400;
    puVar6[3] = uVar7;
    puVar6[5] = iVar4;
    puVar6[1] = piStack_1c;
  }
  else {
    piStack_1c = (int *)puVar6[1];
    uVar7 = puVar6[3];
    uVar5 = puVar6[4];
  }
  piStack_1c[uVar5] = param_2;
  uVar9 = uVar5 + 1;
  if ((iVar4 + -1 != 0) && (uVar3 = 0, uVar2 = uVar9, uVar7 != 0)) {
    do {
      uVar5 = uVar2;
      uVar3 = uVar3 + 1;
      if (uVar5 < uVar7) {
        piVar1 = piStack_1c + uVar5;
      }
      else {
        uVar5 = 0;
        piVar1 = piStack_1c;
      }
    } while ((*piVar1 != 0) && (uVar2 = uVar5 + 1, uVar3 != uVar7));
  }
  puVar6[1] = piStack_1c;
  puVar6[3] = uVar7;
  puVar6[4] = uVar5;
  puVar6[5] = iVar4 + -1;
  gckOS_ReleaseMutex(uVar8,puVar6[2]);
  return uVar9;
}
