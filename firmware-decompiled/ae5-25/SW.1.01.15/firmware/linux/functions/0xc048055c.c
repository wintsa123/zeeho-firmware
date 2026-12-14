// 功能：为页表修改/迁移获取全局锁：mutex_lock 后遍历所有 VMA 获取 anon_vma 与 i_mmap 的写锁，并处理 VMAs；失败时调用 mm_drop_all_locks 回滚，反编译中保留 down_read_trylock 断言与 software_udf 陷阱。
// 名称：mm_take_all_locks
// 地址：0xc048055c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mm_take_all_locks(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  byte in_Q;
  uint in_cpsr;
  undefined1 auStack_a0 [128];

  iVar3 = down_read_trylock(param_1 + 0xe);
  cVar11 = '\0';
  if (iVar3 != 0) {
LAB_c0480658:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc0480658);
    (*pcVar2)();
  }
  mutex_lock(&DAT_c0818c64);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0;
  }
  piVar4 = *(int **)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 4);
  iVar7 = iVar3;
  do {
    if (*piVar4 << 0x1f < 0) goto LAB_c0480594;
    iVar7 = *(int *)(iVar7 + 8);
  } while (iVar7 != 0);
  while( true ) {
    if (*piVar4 << 0x1f < 0) goto LAB_c0480594;
    uVar9 = in_cpsr;
    if ((*(int *)(iVar3 + 0x50) != 0) &&
       (iVar7 = *(int *)(*(int *)(iVar3 + 0x50) + 0x8c), iVar7 != 0)) {
      iVar6 = *(uint *)(iVar7 + 0x30) << 0x1d;
      if (-1 < iVar6) {
        bVar1 = (iVar6 == 0) << 3 | ((*(uint *)(iVar7 + 0x30) & 8) != 0) << 2 | cVar11 << 1 | in_Q;
        disableIRQinterrupts();
        uVar8 = *(uint *)(iVar7 + 0x30);
        uVar5 = uVar8 | 4;
        *(uint *)(iVar7 + 0x30) = uVar5;
        uVar9 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        if ((int)(uVar8 << 0x1d) < 0) goto LAB_c0480658;
        cVar11 = SCARRY4(iVar7,0x14);
        down_write(iVar7 + 0x14,uVar5,(uint)bVar1 << 0x1b);
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) break;
    piVar4 = *(int **)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 4);
    in_cpsr = uVar9;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0;
  }
  while (-1 < **(int **)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f) {
    if (*(int *)(iVar3 + 0x44) != 0) {
      for (piVar4 = *(int **)(iVar3 + 0x3c); (int *)(iVar3 + 0x3c) != piVar4;
          piVar4 = (int *)*piVar4) {
        piVar10 = (int *)piVar4[-1];
        iVar7 = *piVar10;
        if (-1 < *(int *)(iVar7 + 0x1c) << 0x1f) {
          down_write(iVar7 + 4);
          iVar7 = *piVar10;
          uVar9 = *(uint *)(iVar7 + 0x1c);
          *(uint *)(iVar7 + 0x1c) = uVar9 | 1;
          if ((int)(uVar9 << 0x1f) < 0) goto LAB_c0480658;
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      return 0;
    }
  }
LAB_c0480594:
  mm_drop_all_locks(param_1);
  return 0xfffffffc;
}
