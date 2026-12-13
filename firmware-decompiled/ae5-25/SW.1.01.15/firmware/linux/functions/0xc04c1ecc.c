// 功能：功能未能确认；可见对 posix_acl_clone、HintPreloadData 的调用。
// 名称：__posix_acl_chmod
// 地址：0xc04c1ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __posix_acl_chmod(int *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;

  piVar2 = (int *)posix_acl_clone(*param_1);
  if (piVar2 == (int *)0x0) {
    uVar7 = 0xfffffff4;
    goto LAB_c04c1f72;
  }
  piVar4 = piVar2 + 4;
  piVar5 = piVar4 + piVar2[3] * 2;
  if (piVar4 < piVar5) {
    piVar3 = (int *)0x0;
    piVar8 = (int *)0x0;
    do {
      switch((short)*piVar4) {
      case 1:
        *(short *)((int)piVar4 + 2) = (short)((param_3 & 0x1ff) >> 6);
        break;
      default:
        goto switchD_c04c1f04_caseD_3;
      case 4:
        piVar8 = piVar4;
        break;
      case 0x10:
        piVar3 = piVar4;
        break;
      case 0x20:
        *(ushort *)((int)piVar4 + 2) = (ushort)param_3 & 7;
      case 2:
      case 8:
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 < piVar5);
    if (piVar3 != (int *)0x0) {
      uVar7 = 0;
      *(short *)((int)piVar3 + 2) = (short)((param_3 & 0x3f) >> 3);
      goto LAB_c04c1f72;
    }
    if (piVar8 != (int *)0x0) {
      *(short *)((int)piVar8 + 2) = (short)((param_3 & 0x3f) >> 3);
      uVar7 = 0;
      goto LAB_c04c1f72;
    }
  }
switchD_c04c1f04_caseD_3:
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar6 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    uVar7 = 0xfffffffb;
    call_rcu_sched(piVar2 + 1,4);
    piVar2 = (int *)0x0;
  }
  else {
    uVar7 = 0xfffffffb;
    piVar2 = (int *)0x0;
  }
LAB_c04c1f72:
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
      *param_1 = (int)piVar2;
      return uVar7;
    }
  }
  *param_1 = (int)piVar2;
  return uVar7;
}
