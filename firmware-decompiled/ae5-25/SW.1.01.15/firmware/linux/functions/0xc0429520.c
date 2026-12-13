// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：sys_prlimit64
// 地址：0xc0429520
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int sys_prlimit64(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  if (param_3 != 0) {
    uVar4 = *(uint *)(((uint)&iStack_48 & 0xffffe000) + 8);
    uVar6 = param_3 + 0x10;
    uVar7 = uVar6;
    if (param_3 < 0xfffffff0) {
      uVar7 = (uVar6 - uVar4) - 1;
    }
    if (param_3 < 0xfffffff0 && uVar6 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      piVar10 = &iStack_28;
      iVar2 = 0x10;
LAB_c04296d8:
      __memzero(piVar10,iVar2);
      return -0xe;
    }
    iVar2 = arm_copy_from_user(&iStack_28,param_3,0x10,uVar7);
    piVar10 = (int *)((int)register0x00000054 + (-0x18 - iVar2));
    if (iVar2 != 0) goto LAB_c04296d8;
    if (iStack_24 != 0) {
      iStack_28 = -1;
    }
    iStack_40 = iStack_28;
    if (iStack_1c == 0 && iStack_20 != -1) {
      iStack_3c = iStack_20;
    }
    else {
      iStack_3c = -1;
    }
  }
  if (param_1 == 0) {
    iVar2 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
    if (iVar2 != 0) {
LAB_c04295ea:
      piVar10 = (int *)(iVar2 + 8);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      piVar5 = (int *)0x0;
      if (param_3 != 0) {
        piVar5 = &iStack_40;
      }
      if (param_4 == 0) {
        iVar3 = do_prlimit(iVar2,param_2,piVar5,0);
      }
      else {
        iVar3 = do_prlimit(iVar2,param_2,piVar5,&iStack_48);
        if (iVar3 == 0) {
          if (iStack_48 == -1) {
            uStack_34 = 0xffffffff;
          }
          else {
            uStack_34 = 0;
          }
          uVar7 = *(uint *)(((uint)&iStack_48 & 0xffffe000) + 8);
          iStack_38 = iStack_48;
          iStack_30 = iStack_44;
          if (iStack_44 == -1) {
            uStack_2c = 0xffffffff;
          }
          else {
            uStack_2c = 0;
          }
          if (param_4 < 0xfffffff0 && param_4 + 0x10 <= uVar7) {
            uVar7 = 0;
          }
          if ((uVar7 != 0) || (iVar9 = arm_copy_to_user(param_4,&iStack_38), iVar9 != 0)) {
            iVar3 = -0xe;
          }
        }
      }
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        iVar9 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar9 + -1;
      if (iVar9 + -1 == 0) {
        __put_task_struct(iVar2);
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    iVar2 = find_task_by_vpid(param_1);
    if (iVar2 != 0) {
      iVar9 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
      iVar3 = *(int *)(iVar9 + 0x308);
      if (iVar2 != iVar9) {
        iVar8 = *(int *)(iVar2 + 0x304);
        iVar9 = *(int *)(iVar3 + 4);
        if ((((((iVar9 != *(int *)(iVar8 + 0x14)) || (iVar9 != *(int *)(iVar8 + 0xc))) ||
              (iVar9 != *(int *)(iVar8 + 4))) ||
             ((iVar3 = *(int *)(iVar3 + 8), iVar3 != *(int *)(iVar8 + 0x18) ||
              (iVar3 != *(int *)(iVar8 + 0x10))))) || (iVar3 != *(int *)(iVar8 + 8))) &&
           (iVar3 = ns_capable(*(undefined4 *)(iVar8 + 0x68),0x18), iVar3 == 0)) {
          return -1;
        }
      }
      goto LAB_c04295ea;
    }
  }
  return -3;
}
