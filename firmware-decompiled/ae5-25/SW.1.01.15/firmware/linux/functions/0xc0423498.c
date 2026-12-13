// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：sys_sysctl
// 地址：0xc0423498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sysctl(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint uVar4;
  int extraout_r3;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar9;
  uint *puVar8;
  int extraout_r12;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  uint auStack_48 [11];

  piVar3 = &iStack_70;
  uVar4 = *(uint *)(((uint)&iStack_70 & 0xffffe000) + 8);
  if (param_1 < 0xffffffd8 && param_1 + 0x28 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar2 = 0x28;
LAB_c04235e4:
    __memzero(piVar3,iVar2);
    return 0xfffffff2;
  }
  iVar2 = arm_copy_from_user(&iStack_70,param_1,0x28);
  iVar1 = iStack_64;
  piVar3 = (int *)((int)auStack_48 - iVar2);
  if (iVar2 != 0) goto LAB_c04235e4;
  if (iStack_68 == 0) {
    uVar6 = 0;
    if (iStack_64 == 0) goto LAB_c04234fc;
  }
  else if (iStack_64 == 0) {
    return 0xfffffff2;
  }
  iVar2 = __get_user_4(iStack_64,*(int *)(((uint)&iStack_70 & 0xffffe000) + 8) + -1);
  uVar6 = extraout_r2;
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
LAB_c04234fc:
  if (uStack_6c < 0xb) {
    if (uStack_6c == 0) {
      iVar2 = 0x18;
      uVar4 = 0x20;
    }
    else {
      puVar8 = auStack_48;
      do {
        iVar2 = __get_user_4(iStack_70,*(int *)(((uint)&iStack_70 & 0xffffe000) + 8) + -1);
        iStack_70 = extraout_r12 + 4;
        *puVar8 = extraout_r2_00;
        if (iVar2 != 0) {
          uVar7 = 0xfffffff2;
          iStack_64 = iVar1;
          goto LAB_c0423544;
        }
        puVar8 = puVar8 + 1;
      } while (uStack_6c != extraout_r3 + 1U);
      uVar4 = 0x811c9dc5;
      puVar8 = auStack_48;
      do {
        puVar9 = puVar8 + 1;
        uVar5 = uVar4 ^ *puVar8;
        uVar4 = uVar5 * 0x1000193;
        puVar8 = puVar9;
      } while (auStack_48 + uStack_6c != puVar9);
      iVar2 = (uVar5 * -0x6d000000 >> 0x1d) << 2;
      uVar4 = 1 << (uVar4 & 0x1f);
    }
    uVar5 = *(uint *)(iVar2 + -0x3f7c7eb0);
    *(uint *)(iVar2 + -0x3f7c7eb0) = uVar5 | uVar4;
    if (((uVar5 & uVar4) == 0) && ((auStack_48[0] != 1 || (auStack_48[1] != 4)))) {
      iVar2 = __printk_ratelimit("deprecated_sysctl_warning");
      if (iVar2 == 0) {
        uVar7 = 0xffffffda;
      }
      else {
        printk(&DAT_c074da68,*(int *)(((uint)&iStack_70 & 0xffffe000) + 0xc) + 0x30c);
        puVar8 = auStack_48;
        for (uVar4 = 0; uStack_6c != uVar4; uVar4 = uVar4 + 1) {
          printk("%d.",*puVar8);
          puVar8 = puVar8 + 1;
        }
        printk("\n");
        uVar7 = 0xffffffda;
      }
    }
    else {
      uVar7 = 0xffffffda;
      iStack_64 = iVar1;
    }
  }
  else {
    uVar7 = 0xffffffec;
    iStack_64 = iVar1;
  }
LAB_c0423544:
  if (iStack_64 == 0) {
    return uVar7;
  }
  iVar2 = __put_user_4(iStack_64,*(int *)(((uint)&iStack_70 & 0xffffe000) + 8) + -1,uVar6);
  if (iVar2 == 0) {
    return uVar7;
  }
  return 0xfffffff2;
}
