// 功能：功能未能确认；帧缓冲的写入路径（fb_write），调用 __kmalloc、arm_copy_from_user、__memzero，控制流仍需复核。
// 名称：fb_write
// 地址：0xc054a934
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_write(int param_1,uint param_2,uint param_3,uint *param_4)

{
  void *__src;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  undefined1 auStack_30 [4];
  int iStack_2c;

  iVar6 = (&DAT_c0800bdc)[*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff];
  if ((*(int *)(param_1 + 0x78) != iVar6 || iVar6 == 0) || (*(int *)(iVar6 + 0x230) == 0)) {
    return -0x13;
  }
  if (*(int *)(iVar6 + 0x23c) != 0) {
    return -1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar6 + 0x220) + 0x10);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc054a98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*UNRECOVERED_JUMPTABLE)(iVar6);
    return iVar6;
  }
  uVar5 = *(uint *)(iVar6 + 0x234);
  if (uVar5 == 0) {
    uVar5 = *(uint *)(iVar6 + 0xd8);
  }
  uVar8 = *param_4;
  if (uVar5 < uVar8) {
    return -0x1b;
  }
  if (uVar5 < param_3) {
    iStack_2c = -0x1b;
    if (uVar5 + uVar8 <= uVar5) goto LAB_c054a9b8;
  }
  else {
    if (uVar8 + param_3 <= uVar5) {
      iStack_2c = 0;
      uVar5 = param_3;
      goto LAB_c054a9b8;
    }
    iStack_2c = -0x1c;
  }
  uVar5 = uVar5 - uVar8;
LAB_c054a9b8:
  uVar10 = uVar5;
  if (0xfff < uVar5) {
    uVar10 = 0x1000;
  }
  __src = (void *)__kmalloc(uVar10,0x24000c0);
  if (__src == (void *)0x0) {
    iVar6 = -0xc;
  }
  else {
    iVar2 = *(int *)(iVar6 + 0x230);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar6 + 0x220) + 0x3c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(iVar6);
    }
    iVar6 = iStack_2c;
    if (uVar5 != 0) {
      uVar7 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
      if (!CARRY4(param_2,uVar10) && param_2 + uVar10 <= uVar7) {
        uVar7 = 0;
      }
      iVar6 = 0;
      pvVar1 = (void *)(uVar8 + iVar2);
      if (uVar7 == 0) {
        do {
          uVar8 = uVar10;
          uVar7 = param_2 + uVar8;
          uVar10 = arm_copy_from_user(__src,param_2,uVar8);
          pvVar9 = (void *)((int)pvVar1 + uVar8);
          if (uVar10 != 0) {
            pvVar1 = (void *)((uVar8 - uVar10) + (int)__src);
            goto LAB_c054aa6e;
          }
          mmiocpy(pvVar1,__src,uVar8);
          uVar10 = *param_4;
          iVar6 = iVar6 + uVar8;
          uVar5 = uVar5 - uVar8;
          *param_4 = uVar10 + uVar8;
          param_4[1] = param_4[1] + (uint)CARRY4(uVar10,uVar8);
          if (uVar5 == 0) goto LAB_c054aa7a;
          uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
          uVar10 = uVar5;
          if (0xfff < uVar5) {
            uVar10 = 0x1000;
          }
          uVar3 = uVar7 + uVar10;
          uVar8 = uVar3;
          if (!CARRY4(uVar7,uVar10)) {
            uVar8 = (uVar3 - uVar4) - 1;
          }
          if (!CARRY4(uVar7,uVar10) && uVar3 <= uVar4) {
            uVar4 = 0;
          }
          param_2 = uVar7;
          pvVar1 = pvVar9;
        } while (uVar4 == 0);
        pvVar1 = __src;
LAB_c054aa6e:
        __memzero(pvVar1,uVar10,uVar8);
        iStack_2c = -0xe;
LAB_c054aa7a:
        kfree(__src);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
        __memzero(__src,uVar10);
        kfree(__src);
        iStack_2c = -0xe;
      }
      return iStack_2c;
    }
    kfree(__src);
  }
  return iVar6;
}
