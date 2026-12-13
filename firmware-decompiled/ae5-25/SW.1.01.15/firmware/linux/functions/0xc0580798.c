// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_GetProfileTick 的调用。
// 名称：gckHARDWARE_QueryStateTimer
// 地址：0xc0580798
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_QueryStateTimer
          (int param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uStack_28;
  uint uStack_24;

  gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88),0xffffffff);
  uVar2 = *(uint *)(param_1 + 0x62c);
  iVar5 = *(int *)(param_1 + 0x94);
  *param_2 = *(uint *)(param_1 + 0x628);
  param_2[1] = uVar2;
  gckOS_GetProfileTick(&uStack_28);
  iVar5 = param_1 + iVar5 * 8;
  uVar2 = *(uint *)(param_1 + 0x630);
  iVar3 = *(int *)(param_1 + 0x634);
  *(uint *)(param_1 + 0x630) = uStack_28;
  *(uint *)(param_1 + 0x634) = uStack_24;
  uVar6 = *(uint *)(iVar5 + 0x638);
  uVar1 = uVar6 - uVar2;
  *(uint *)(iVar5 + 0x638) = uVar1 + uStack_28;
  *(uint *)(iVar5 + 0x63c) =
       uStack_24 +
       ((*(int *)(iVar5 + 0x63c) - iVar3) - (uint)(uVar6 < uVar2)) + (uint)CARRY4(uVar1,uStack_28);
  *param_3 = uStack_28;
  param_3[1] = uStack_24;
  uVar4 = *(undefined4 *)(param_1 + 0x63c);
  *param_4 = *(undefined4 *)(param_1 + 0x638);
  param_4[1] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x644);
  *param_5 = *(undefined4 *)(param_1 + 0x640);
  param_5[1] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x64c);
  *param_6 = *(undefined4 *)(param_1 + 0x648);
  param_6[1] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x654);
  *param_7 = *(undefined4 *)(param_1 + 0x650);
  param_7[1] = uVar4;
  if (*(uint *)(param_1 + 0x630) == 0 && *(uint *)(param_1 + 0x634) == 0) {
    gckOS_GetProfileTick(&uStack_28);
  }
  else {
    uStack_28 = *(uint *)(param_1 + 0x630);
    uStack_24 = *(uint *)(param_1 + 0x634);
  }
  *(uint *)(param_1 + 0x628) = uStack_28;
  *(uint *)(param_1 + 0x62c) = uStack_24;
  *(uint *)(param_1 + 0x630) = uStack_28;
  *(uint *)(param_1 + 0x634) = uStack_24;
  gckOS_ZeroMemory(param_1 + 0x638,0x20);
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88));
  return 0;
}
