// 功能：实现 __asan_backtrace_dwarf_add：设置、写入或发送数据；调用 __asan_internal_memset、VectorShiftRight、FUN_0002be38、FUN_0002be68、FUN_0002be18，使用字符串 ".debug_info"，并访问全局量 LAB_0002e274，根据条件分支处理。
// 名称：__asan_backtrace_dwarf_add
// 地址：0x2de40
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
__asan_backtrace_dwarf_add
          (int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
          undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
          code *param_15,undefined4 param_16,undefined4 *param_17,undefined4 *param_18)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  longlong *plVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 local_138;
  uint local_130;
  int local_12c;
  uint local_128;
  int local_124;
  uint local_100;
  uint uStack_fc;
  int *local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int *local_b8;
  int iStack_b4;
  int iStack_b0;
  uint local_ac;
  char *local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  undefined4 local_98;
  code *pcStack_94;
  undefined4 local_90;
  int local_8c;
  char *local_88;
  int iStack_84;
  int local_80;
  uint local_7c;
  undefined4 local_78;
  code *pcStack_74;
  undefined4 uStack_70;
  int local_6c;
  char *local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  int local_4c;
  char *local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  undefined4 uStack_30;
  int local_2c;

  __asan_internal_memset(&local_c8,0,0xc);
  __asan_internal_memset(&local_b8,0,0xc);
  local_98 = param_13;
  pcStack_94 = param_15;
  local_a8 = ".debug_info";
  local_90 = param_16;
  local_bc = 0;
  local_ac = 0;
  local_8c = 0;
  local_a4 = param_3;
  local_a0 = param_3;
  local_9c = param_4;
  __asan_internal_memset(&local_d4,0,0xc);
  local_128 = local_9c;
  if (local_9c == 0) {
    if (local_8c == 0) goto LAB_0002e274;
  }
  else {
    local_124 = 0;
    local_128 = 0;
    uVar17 = VectorShiftRight(CONCAT44(param_8,param_8),0x20);
    do {
      iVar9 = local_a0;
      local_12c = local_8c;
      if (local_8c != 0) goto joined_r0x0002e118;
      local_130 = FUN_0002be38(&local_a8);
      if (local_130 == 0xffffffff) {
        local_12c = 1;
        local_130 = FUN_0002be68(&local_a8);
      }
      local_88 = local_a8;
      iStack_84 = local_a4;
      local_80 = local_a0;
      local_7c = local_130;
      local_78 = local_98;
      pcStack_74 = pcStack_94;
      uStack_70 = local_90;
      local_6c = local_8c;
      if (local_9c < local_130) {
        iVar3 = FUN_0002be18(&local_a8);
        if (iVar3 == 0) goto joined_r0x0002e118;
      }
      else {
        local_9c = local_9c - local_130;
        local_a0 = local_a0 + local_130;
      }
      iVar3 = FUN_0002beb4(&local_88);
      if (2 < iVar3 - 2U) {
        FUN_0002baa8(&local_88,"unrecognized DWARF version");
        goto joined_r0x0002e118;
      }
      piVar4 = (int *)__asan_backtrace_vector_grow(param_1,4,param_15,param_16,&local_d4);
      if ((piVar4 == (int *)0x0) ||
         (piVar5 = (int *)__asan_backtrace_alloc(param_1,0x48,param_15,param_16),
         piVar5 == (int *)0x0)) goto joined_r0x0002e118;
      *piVar4 = (int)piVar5;
      local_128 = local_128 + 1;
      __asan_internal_memset(piVar5 + 0xc,0,8);
      if (local_12c == 0) {
        uVar7 = FUN_0002be38(&local_88);
        local_138 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
      }
      else {
        local_138 = FUN_0002be68();
      }
      local_100 = (uint)uVar17;
      uStack_fc = (uint)((ulonglong)uVar17 >> 0x20);
      piVar5[0xc] = 0;
      piVar5[0xd] = 0;
      bVar16 = uStack_fc <= local_138._4_4_;
      if (local_138._4_4_ == uStack_fc) {
        bVar16 = local_100 <= (uint)local_138;
      }
      if (bVar16) {
        (*param_15)(param_16,"abbrev offset out of range",0);
        goto joined_r0x0002e118;
      }
      local_68 = ".debug_abbrev";
      local_50 = param_16;
      local_4c = 0;
      local_64 = param_7;
      local_60 = param_7 + (uint)local_138;
      local_5c = param_8 - (uint)local_138;
      local_58 = param_13;
      local_48 = ".debug_abbrev";
      iStack_44 = param_7;
      local_38 = param_13;
      pcStack_34 = param_15;
      uStack_30 = param_16;
      local_2c = 0;
      iVar14 = 0;
      local_54 = param_15;
      iStack_40 = local_60;
      iStack_3c = local_5c;
      lVar18 = FUN_0002bf10(&local_48);
      while (lVar18 != 0) {
        if (local_2c != 0) goto joined_r0x0002e118;
        iVar14 = iVar14 + 1;
        FUN_0002bf10(&local_48);
        FUN_0002bef0(&local_48);
        while (lVar18 = FUN_0002bf10(&local_48), lVar18 != 0) {
          FUN_0002bf10(&local_48);
        }
        FUN_0002bf10(&local_48);
        lVar18 = FUN_0002bf10(&local_48);
      }
      if (local_2c != 0) goto joined_r0x0002e118;
      if (iVar14 != 0) {
        iVar6 = __asan_backtrace_alloc(param_1,iVar14 * 0x18,param_15,param_16);
        piVar5[0xd] = iVar6;
        if (iVar6 == 0) goto joined_r0x0002e118;
        piVar5[0xc] = iVar14;
        __asan_internal_memset(iVar6,0,iVar14 * 0x18);
        if (local_4c != 0) {
LAB_0002e104:
          FUN_0002c144(param_1,piVar5 + 0xc,piVar5 + 0xd,param_15,param_16);
          goto joined_r0x0002e118;
        }
        iVar14 = 0;
        while (lVar18 = FUN_0002bf10(&local_68), lVar18 != 0) {
          iVar6 = 0;
          uVar7 = FUN_0002bf10(&local_68);
          uVar8 = FUN_0002bef0(&local_68);
          local_48 = local_68;
          iStack_44 = local_64;
          iStack_40 = local_60;
          iStack_3c = local_5c;
          local_38 = local_58;
          pcStack_34 = local_54;
          uStack_30 = local_50;
          local_2c = local_4c;
          while (lVar19 = FUN_0002bf10(&local_48), lVar19 != 0) {
            iVar6 = iVar6 + 1;
            FUN_0002bf10(&local_48);
          }
          if (iVar6 == 0) {
            FUN_0002bf10(&local_68);
            FUN_0002bf10(&local_68);
            iVar15 = 0;
            iVar6 = 0;
          }
          else {
            iVar6 = __asan_backtrace_alloc(param_1,iVar6 << 3,param_15,param_16);
            if (iVar6 == 0) goto LAB_0002e104;
            iVar15 = 0;
            while( true ) {
              lVar19 = FUN_0002bf10(&local_68);
              uVar11 = FUN_0002bf10(&local_68);
              if (lVar19 == 0) break;
              *(int *)(iVar6 + iVar15 * 8) = (int)lVar19;
              *(undefined4 *)(iVar6 + 4 + iVar15 * 8) = uVar11;
              iVar15 = iVar15 + 1;
            }
          }
          plVar12 = (longlong *)(piVar5[0xd] + iVar14);
          iVar14 = iVar14 + 0x18;
          *(undefined4 *)(plVar12 + 1) = uVar7;
          *(undefined4 *)((int)plVar12 + 0xc) = uVar8;
          *plVar12 = lVar18;
          *(int *)(plVar12 + 2) = iVar15;
          *(int *)((int)plVar12 + 0x14) = iVar6;
          if (local_4c != 0) goto LAB_0002e104;
        }
        __asan_backtrace_qsort(piVar5[0xd],piVar5[0xc],0x18,&LAB_0002b9d0_1);
      }
      iVar14 = FUN_0002bef0(&local_88);
      *piVar5 = local_80;
      piVar5[3] = local_124;
      piVar5[2] = local_80 - iVar9;
      piVar5[1] = local_7c;
      piVar5[7] = iVar14;
      if (local_12c == 0) {
        iVar9 = 4;
      }
      else {
        iVar9 = 0xc;
      }
      local_124 = local_124 + iVar9 + local_130;
      piVar5[4] = local_124;
      piVar5[5] = iVar3;
      piVar5[6] = local_12c;
      piVar5[9] = 0;
      piVar5[10] = 0;
      piVar5[0xb] = 0;
      piVar5[8] = 0;
      piVar5[0xe] = 0;
      piVar5[0xf] = 0;
      piVar5[0x10] = 0;
      piVar5[0x11] = 0;
      iVar9 = FUN_0002c730(param_1,param_2,&local_88,param_11,param_12,param_9,param_10,param_13,
                           param_14,param_15,param_16,piVar5,&local_c8,&local_48);
      if ((iVar9 == 0) || (local_6c != 0)) goto joined_r0x0002e118;
    } while (local_9c != 0);
    if (local_8c == 0) {
LAB_0002e274:
      local_ac = local_128;
      local_b8 = local_d4;
      iStack_b4 = local_d0;
      iStack_b0 = local_cc;
      iVar9 = __asan_backtrace_vector_release(param_1,&local_c8,param_15,param_16);
      if (iVar9 == 0) {
        return 0;
      }
      iVar3 = __asan_backtrace_vector_release(param_1,&local_b8,param_15,param_16);
      uVar1 = local_ac;
      iVar9 = local_bc;
      if (iVar3 == 0) {
        return 0;
      }
      __asan_backtrace_qsort(local_c8,local_bc,0x18,&LAB_0002bb10_1);
      puVar10 = (undefined4 *)__asan_backtrace_alloc(param_1,0x50,param_15,param_16);
      if (puVar10 == (undefined4 *)0x0) {
        return 0;
      }
      puVar10[4] = iVar9;
      puVar10[1] = param_14;
      puVar10[2] = param_2;
      puVar10[3] = local_c8;
      puVar10[5] = local_b8;
      puVar10[6] = uVar1;
      *puVar10 = 0;
      puVar10[7] = param_3;
      puVar10[8] = param_4;
      puVar10[9] = param_5;
      puVar10[10] = param_6;
      puVar10[0xb] = param_9;
      puVar10[0xc] = param_10;
      puVar10[0xd] = param_11;
      puVar10[0xe] = param_12;
      puVar10[0xf] = param_13;
      __asan_internal_memset(puVar10 + 0x10,0,0x10);
      if (param_18 != (undefined4 *)0x0) {
        *param_18 = puVar10;
      }
      if (*(int *)(param_1 + 4) == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x10);
        if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)(param_1 + 0x10);
        }
        else {
          do {
            puVar13 = puVar2;
            puVar2 = (undefined4 *)*puVar13;
          } while ((undefined4 *)*puVar13 != (undefined4 *)0x0);
        }
        *puVar13 = puVar10;
      }
      else {
        do {
          piVar4 = (int *)(param_1 + 0x10);
          while( true ) {
            DataMemoryBarrier(0x1b);
            if ((int *)*piVar4 == (int *)0x0) break;
            piVar4 = (int *)*piVar4;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar16 = *piVar4 == 0;
            if (!bVar16) goto LAB_0002e3e2;
            bVar16 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar16);
          *piVar4 = (int)puVar10;
          bVar16 = true;
LAB_0002e3e2:
          DataMemoryBarrier(0x1b);
        } while (!bVar16);
      }
      *param_17 = &LAB_0002dda0_1;
      return 1;
    }
joined_r0x0002e118:
    if (local_128 != 0) {
      piVar4 = local_d4;
      do {
        FUN_0002c144(param_1,*piVar4 + 0x30,*piVar4 + 0x34,param_15,param_16);
        piVar5 = piVar4 + 1;
        __asan_backtrace_free(param_1,*piVar4,0x48,param_15,param_16);
        piVar4 = piVar5;
      } while (local_d4 + local_128 != piVar5);
      local_cc = local_d0 + local_cc;
      local_d0 = 0;
      __asan_backtrace_vector_release(param_1,&local_d4,param_15,param_16);
    }
  }
  if (local_bc != 0) {
    local_c0 = local_c4 + local_c0;
    local_c4 = 0;
    __asan_backtrace_vector_release(param_1,&local_c8,param_15,param_16);
  }
  return 0;
}
