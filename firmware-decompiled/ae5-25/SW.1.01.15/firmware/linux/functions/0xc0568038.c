// 功能：写入 mem。
// 名称：write_mem
// 地址：0xc0568038
// 组件：Linux
// 反编译器：Ghidra 12.2

uint write_mem(undefined4 param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  uint *puStack_2c;

  uVar5 = 0;
  uVar6 = *param_4;
  if (param_4[1] != 0) {
    return 0xffffffe5;
  }
  puStack_2c = param_4;
  iVar1 = valid_phys_addr_range(uVar6,param_3);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      iVar1 = 0;
      uVar5 = 0;
LAB_c05680ec:
      uVar6 = *puStack_2c;
      *puStack_2c = uVar6 + uVar5;
      puStack_2c[1] = iVar1 + puStack_2c[1] + (uint)CARRY4(uVar6,uVar5);
      return uVar5;
    }
    uVar2 = 0x1000 - (uVar6 & 0xfff);
    iVar1 = uVar6 + 0x7f000000;
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    if (iVar1 != 0) {
      piVar7 = (int *)((uint)auStack_30 & 0xffffe000);
      do {
        uVar3 = piVar7[2];
        if (!CARRY4(param_2,uVar2) && param_2 + uVar2 <= uVar3) {
          uVar3 = 0;
        }
        uVar6 = uVar6 + uVar2;
        param_3 = param_3 - uVar2;
        uVar4 = param_2 + uVar2;
        if (uVar3 != 0) {
          uVar3 = uVar2;
LAB_c0568110:
          __memzero(iVar1,uVar3);
          uVar5 = (uVar5 - uVar3) + uVar2;
          break;
        }
        uVar3 = arm_copy_from_user(iVar1,param_2,uVar2);
        if (uVar3 != 0) {
          iVar1 = iVar1 + (uVar2 - uVar3);
          goto LAB_c0568110;
        }
        uVar5 = uVar5 + uVar2;
        if (*piVar7 << 0x1e < 0) {
          _cond_resched();
        }
        uVar2 = 0x1000 - (uVar6 & 0xfff);
        if (((**(int **)(piVar7[3] + 4) << 0x1f < 0) && (*(int *)(piVar7[3] + 0x360) << 0x17 < 0))
           || (param_3 == 0)) goto LAB_c05680e8;
        iVar1 = uVar6 + 0x7f000000;
        if (param_3 <= uVar2) {
          uVar2 = param_3;
        }
        param_2 = uVar4;
      } while (iVar1 != 0);
      if (uVar5 != 0) {
LAB_c05680e8:
        iVar1 = (int)uVar5 >> 0x1f;
        goto LAB_c05680ec;
      }
    }
  }
  return 0xfffffff2;
}
