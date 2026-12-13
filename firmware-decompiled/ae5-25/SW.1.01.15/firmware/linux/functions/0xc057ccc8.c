// 功能：功能未能确认；可见对 gckOS_GetPhysicalAddress 的调用。
// 名称：gckHARDWARE_SetMMUStates
// 地址：0xc057ccc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_SetMMUStates
              (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5,
              undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_28;
  uint uStack_24;

  if (*(int *)(param_1 + 0xb8) == 0) {
    return -1;
  }
  uVar5 = *(uint *)(param_1 + 0x28) & 0x40000;
  if (uVar5 == 0) {
    uVar6 = 0x20;
  }
  else {
    uVar6 = 0x28;
  }
  iVar2 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_2,&uStack_28);
  uVar1 = uStack_24;
  uVar3 = uStack_28;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_4,&uStack_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((uStack_28 & 0x3f) == 0) {
    if (param_3 == 0) {
      if ((uVar3 & 0x3ff) != 0) goto LAB_c057cdbc;
      uVar3 = uVar3 | 1;
      if (uVar5 != 0) goto LAB_c057cd74;
LAB_c057cd2a:
      if (param_5 != (undefined4 *)0x0) {
        param_5[1] = uVar3;
        puVar4 = param_5 + 4;
        param_5[3] = uStack_28;
        *param_5 = 0x8010061;
        param_5[2] = 0x8010060;
LAB_c057cd44:
        *puVar4 = 0x8010e02;
        puVar4[1] = 0x701;
        puVar4[2] = 0x48000000;
        puVar4[3] = 0x701;
      }
    }
    else {
      if (param_3 != 1) {
        return -1;
      }
      if ((uVar3 & 0xfff) != 0) goto LAB_c057cdbc;
      if (uVar5 == 0) goto LAB_c057cd2a;
LAB_c057cd74:
      if (param_5 != (undefined4 *)0x0) {
        param_5[1] = uVar3;
        param_5[5] = (uVar1 & 0xff) << 0x10 | uStack_24 & 0xff;
        puVar4 = param_5 + 6;
        param_5[3] = uStack_28;
        *param_5 = 0x8010061;
        param_5[2] = 0x8010060;
        param_5[4] = 0x8010068;
        goto LAB_c057cd44;
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = uVar6;
    }
  }
  else {
LAB_c057cdbc:
    iVar2 = -0x14;
  }
  return iVar2;
}
