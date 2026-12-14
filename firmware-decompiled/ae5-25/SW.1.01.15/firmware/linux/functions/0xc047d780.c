// 功能：mlock/mlock2 核心：校验起始地址对齐与范围、can_do_mlock 与 RLIMIT_MEMLOCK 额度，取 mmap_sem 后 apply_vma_lock_flags 设置锁定，再 __mm_populate 预取页面，失败回滚。
// 名称：do_mlock
// 地址：0xc047d780
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_mlock(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_20;

  uStack_20 = param_4;
  if ((*(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x338) + 0x220) == 0) &&
     (iVar4 = can_do_mlock_part_0(), iVar4 == 0)) {
    return -1;
  }
  lru_add_drain_all();
  uVar6 = (param_1 & 0xfff) + param_2 + 0xfff;
  uVar7 = uVar6 & 0xfffff000;
  param_1 = param_1 & 0xfffff000;
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  uVar8 = *(uint *)(*(int *)(iVar4 + 0x338) + 0x220) >> 0xc;
  iVar4 = down_write_killable(*(int *)(iVar4 + 0x178) + 0x38);
  if (iVar4 != 0) {
    return -4;
  }
  uVar6 = (uVar6 >> 0xc) +
          *(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x178) + 0x58);
  if (uVar8 < uVar6) {
    iVar4 = capable(0xe);
    if (iVar4 == 0) {
      piVar9 = *(int **)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x178);
      puVar2 = (uint *)find_vma(piVar9,param_1);
      if ((puVar2 != (uint *)0x0) || (puVar2 = (uint *)*piVar9, puVar2 != (uint *)0x0)) {
        uVar11 = uVar7 + param_1;
        uVar10 = 0;
        do {
          uVar3 = puVar2[1];
          if (param_1 < uVar3) {
            uVar5 = *puVar2;
            if (uVar11 <= uVar5) break;
            if ((int)(puVar2[10] << 0x12) < 0) {
              if (uVar5 < param_1) {
                uVar10 = (uVar10 - param_1) + uVar5;
              }
              if (uVar11 < uVar3) {
                uVar10 = (uVar10 + uVar11) - uVar5;
                break;
              }
              uVar10 = uVar10 + (uVar3 - uVar5);
            }
          }
          puVar2 = (uint *)puVar2[2];
        } while (puVar2 != (uint *)0x0);
        if (uVar6 - (uVar10 >> 0xc) <= uVar8) goto LAB_c047d7fe;
      }
    }
    iVar4 = capable(0xe);
    if (iVar4 == 0) {
      up_write(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x178) + 0x38);
      return -0xc;
    }
  }
LAB_c047d7fe:
  iVar4 = apply_vma_lock_flags(param_1,uVar7,param_3);
  up_write(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x178) + 0x38);
  if (iVar4 == 0) {
    iVar1 = __mm_populate(param_1,uVar7,0);
    iVar4 = 0;
    if (iVar1 != 0) {
      if (iVar1 != -0xe) {
        if (iVar1 == -0xc) {
          iVar1 = -0xb;
        }
        return iVar1;
      }
      iVar4 = -0xc;
    }
  }
  return iVar4;
}
