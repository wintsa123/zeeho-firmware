// 功能：将指定簇范围清零：逐块 __getblk_gfp、加锁后 __memzero、unlock_buffer、mark_buffer_dirty_inode 并同步写回，处理失败块。
// 名称：fat_zeroed_cluster.constprop.0
// 地址：0xc04d7454
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_zeroed_cluster_constprop_0
              (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar9;
  int *piVar8;
  uint uVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  bool bVar16;
  byte bVar17;
  uint in_cpsr;
  uint uVar18;

  iVar11 = *(int *)(param_1 + 0x1c);
  uVar3 = **(ushort **)(iVar11 + 600) + param_3;
  uVar5 = param_4 + (uint)CARRY4((uint)**(ushort **)(iVar11 + 600),param_3);
  uVar6 = param_3 + param_5;
  uVar7 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
  bVar16 = uVar5 <= uVar7;
  if (uVar7 == uVar5) {
    bVar16 = uVar3 <= uVar6;
  }
  if (!bVar16) {
    uVar10 = param_5;
    do {
      while( true ) {
        puVar1 = (uint *)__getblk_gfp(*(undefined4 *)(iVar11 + 0x6c),*(undefined4 *)(iVar11 + 0x10),
                                      uVar6,uVar7,*(undefined4 *)(iVar11 + 0x10),8);
        param_6[uVar10] = (int)puVar1;
        if (puVar1 == (uint *)0x0) {
          iVar2 = -0xc;
          param_5 = uVar10;
          goto LAB_c04d75b0;
        }
        disableIRQinterrupts();
        uVar4 = *puVar1;
        *puVar1 = uVar4 | 4;
        uVar18 = in_cpsr & 0xffffff00;
        bVar17 = (in_cpsr >> 0x1b & 1) != 0;
        if ((int)(uVar4 << 0x1d) < 0) {
          __lock_buffer();
        }
        puVar1 = (uint *)param_6[uVar10];
        cVar14 = *(int *)(iVar11 + 0x10) < 0;
        cVar15 = *(int *)(iVar11 + 0x10) == 0;
        cVar12 = '\x01';
        cVar13 = '\0';
        if (!(bool)cVar15) {
          __memzero(puVar1[7]);
          puVar1 = (uint *)param_6[uVar10];
        }
        disableIRQinterrupts();
        *puVar1 = *puVar1 | 1;
        in_cpsr = uVar18 & 0xffffff00;
        param_5 = uVar10 + 1;
        unlock_buffer(param_6[uVar10],
                      (uint)(byte)(cVar14 << 4 | cVar15 << 3 | cVar12 << 2 | cVar13 << 1 | bVar17)
                      << 0x1b);
        mark_buffer_dirty_inode(param_6[uVar10],param_1);
        bVar16 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + bVar16;
        if (param_5 != 8) break;
        if ((((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) != 0) ||
            ((*(uint *)(param_1 + 0xc) & 0x41) != 0)) &&
           (iVar2 = fat_sync_bhs(param_6,8), iVar2 != 0)) goto LAB_c04d75b4;
        piVar8 = param_6 + -1;
        do {
          piVar8 = piVar8 + 1;
          if (*piVar8 != 0) {
            __brelse();
          }
        } while (param_6 + 7 != piVar8);
        param_5 = 0;
        uVar10 = param_5;
        if (uVar5 == uVar7 && uVar3 == uVar6) goto LAB_c04d7554;
      }
      uVar10 = param_5;
    } while (uVar5 != uVar7 || uVar3 != uVar6);
LAB_c04d7554:
    iVar11 = *(int *)(param_1 + 0x1c);
  }
  if (((*(uint *)(iVar11 + 0x34) & 0x90) != 0) || ((*(uint *)(param_1 + 0xc) & 0x41) != 0)) {
    iVar2 = fat_sync_bhs(param_6,param_5);
    if (iVar2 != 0) {
LAB_c04d75b0:
      if (0 < (int)param_5) {
LAB_c04d75b4:
        param_6 = param_6 + -1;
        iVar11 = 0;
        do {
          param_6 = param_6 + 1;
          iVar11 = iVar11 + 1;
          if (*param_6 != 0) {
            __bforget();
          }
        } while (iVar11 < (int)param_5);
        return iVar2;
      }
      goto LAB_c04d7588;
    }
  }
  if (0 < (int)param_5) {
    piVar8 = param_6;
    do {
      piVar9 = piVar8 + 1;
      if (*piVar8 != 0) {
        __brelse();
      }
      piVar8 = piVar9;
    } while (param_6 + param_5 != piVar9);
  }
  iVar2 = 0;
LAB_c04d7588:
  return iVar2;
}
