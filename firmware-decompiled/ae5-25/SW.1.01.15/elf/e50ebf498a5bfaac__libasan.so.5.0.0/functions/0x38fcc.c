// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00038540、FUN_000e8534、FUN_000e44b8，使用字符串 "Address %p is located in stack of thread %s"，并访问全局量 DAT_00115a58，根据条件分支处理。
// 名称：FUN_00038fcc
// 地址：0x38fcc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00038fcc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_e8;
  int iStack_e4;
  char *local_dc;
  uint local_d0;
  int iStack_cc;
  undefined *local_c4;
  undefined4 *local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  int local_b4;
  uint local_b0;
  uint local_ac;
  undefined1 *local_a8;
  uint local_a4;
  uint local_a0;
  undefined4 uStack_9c;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    puVar10 = &DAT_00115a58;
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    uVar9 = *param_1;
    FUN_00038540(&local_a8,param_1[1]);
    FUN_000e6ef0("Address %p is located in stack of thread %s",uVar9,&local_a8);
    if (param_1[5] == 0) {
      puVar10 = &DAT_00115a58;
      goto LAB_00039340;
    }
    uVar9 = param_1[2];
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00100054);
    uVar9 = *param_1;
    FUN_00038540(&local_a8,param_1[1]);
    FUN_000e6ef0("Address %p is located in stack of thread %s",uVar9,&local_a8);
    if (param_1[5] == 0) {
      puVar10 = &DAT_00100060;
LAB_00039340:
      FUN_000e6ef0(&DAT_00111788,puVar10);
      return;
    }
    uVar9 = param_1[2];
    puVar10 = &DAT_00100060;
  }
  FUN_000e6ef0(" at offset %zu in frame%s\n",uVar9,puVar10);
  FUN_000e6ef0(&DAT_000fff88,puVar10);
  local_c0 = param_1 + 3;
  local_b8 = 0;
  uStack_bc = 1;
  FUN_000e8534(&local_c0);
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000393d4:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar11 = DAT_00187970 + 0x13 & -DAT_00187970;
  iVar1 = FUN_000e538c(uVar11,"InternalMmapVector",0);
  FUN_000e29fc(iVar1,local_b4,local_ac * 0x14);
  FUN_000e5414(local_b4,local_b0);
  local_b4 = iVar1;
  local_b0 = uVar11;
  if (uVar11 < 0x140) {
    if (0x10 < local_ac) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",local_ac,local_ac,0,0x10,0);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000393d4;
    uVar11 = DAT_00187970 + 0x13f & -DAT_00187970;
    iVar1 = FUN_000e538c(uVar11,"InternalMmapVector");
    FUN_000e29fc(iVar1,local_b4,local_ac * 0x14);
    FUN_000e5414(local_b4,local_b0);
    local_b4 = iVar1;
    local_b0 = uVar11;
  }
  iVar1 = FUN_000d6534(param_1[5],&local_b4);
  uVar11 = local_ac;
  if (iVar1 == 0) {
    FUN_000e6ef0("AddressSanitizer can\'t parse the stack frame descriptor: |%s|\n",param_1[5]);
    FUN_000e5414(local_b4,local_b0);
    return;
  }
  FUN_000e6ef0("  This frame has %zu object(s):\n",local_ac);
  if (uVar11 == 0) {
LAB_00039496:
    FUN_000e6ef0(
                "HINT: this may be a false positive if your program uses some custom stack unwind mechanism, swapcontext or vfork\n"
                );
    FUN_000e6ef0("      (longjmp and C++ exceptions *are* supported)\n");
    FUN_000daa24(param_1[1]);
    FUN_00038580();
    FUN_000e5414(local_b4,local_b0);
    return;
  }
  uVar16 = VectorShiftRight(CONCAT44(uVar11 - 1,uVar11 - 1),0x20);
  local_c4 = &DAT_00115a58;
  local_e8 = 0;
  iStack_e4 = 0;
  uVar7 = 0;
  do {
    if (local_e8 + 1 < uVar11) {
      iVar1 = iStack_e4 + (uint)(0xfffffffe < local_e8);
      if (iVar1 != 0 || local_ac <= local_e8 + 1) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",iVar1,local_e8 + 1,iVar1,local_ac,0);
      }
      uVar6 = *(uint *)(local_b4 + (local_e8 + 1) * 0x14);
    }
    else {
      uVar6 = 0xffffffff;
    }
    if (iStack_e4 != 0 || local_ac <= local_e8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",local_e8,local_e8,iStack_e4,local_ac,0);
    }
    uVar14 = param_1[2];
    iVar1 = local_e8 * 0x14;
    uVar5 = param_1[4] + uVar14;
    puVar12 = (undefined4 *)(local_b4 + iVar1);
    uVar2 = *(uint *)(local_b4 + iVar1);
    uVar13 = uVar2 + puVar12[1];
    if (uVar14 < uVar2) {
      if (uVar2 < uVar5) {
        local_dc = "partially underflows";
      }
      else if ((uVar14 < uVar7) || (uVar14 - uVar7 < uVar2 - uVar5)) {
LAB_0003934e:
        local_dc = (char *)0x0;
      }
      else {
        local_dc = "underflows";
      }
    }
    else if (uVar13 < uVar5) {
      if (uVar14 < uVar13) {
        local_dc = "partially overflows";
      }
      else {
        if ((uVar6 < uVar5) || (uVar6 - uVar5 < uVar14 - uVar13)) goto LAB_0003934e;
        local_dc = "overflows";
      }
    }
    else {
      local_dc = "is inside";
    }
    local_a4 = 0;
    local_a0 = 0;
    local_a8 = (undefined1 *)0x0;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000393d4;
    uVar7 = DAT_00187970 + 0x3ff & -DAT_00187970;
    puVar3 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector",0);
    FUN_000e29fc(puVar3,local_a8,local_a0);
    FUN_000e5414(local_a8,local_a4);
    local_a8 = puVar3;
    local_a4 = uVar7;
    if (local_a0 < 0x400) {
      if (uVar7 < 0x400) {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000393d4;
        uVar7 = DAT_00187970 + 0x3ff & -DAT_00187970;
        puVar3 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector");
        FUN_000e29fc(puVar3,local_a8,local_a0);
        FUN_000e5414(local_a8,local_a4);
        local_a8 = puVar3;
        local_a4 = uVar7;
      }
      FUN_000e2a6c(local_a8 + local_a0,0,0x400 - local_a0);
    }
    local_a0 = 0x400;
    uStack_9c = 0;
    *local_a8 = 0;
    FUN_000e6f30(&local_a8,"    [%zd, %zd)",*puVar12,uVar13);
    FUN_000e6f30(&local_a8,&DAT_001002d0);
    if (puVar12[3] != 0) {
      uVar7 = 0;
      do {
        puVar3 = (undefined1 *)(puVar12[2] + uVar7);
        uVar7 = uVar7 + 1;
        FUN_000e6f30(&local_a8,&DAT_001002d4,*puVar3);
      } while (uVar7 < (uint)puVar12[3]);
    }
    FUN_000e6f30(&local_a8,"\'");
    if (puVar12[4] == 0) {
      if (local_dc != (char *)0x0) goto LAB_0003927a;
LAB_000393f8:
      FUN_000e6f30(&local_a8,"\n");
    }
    else {
      FUN_000e6f30(&local_a8," (line %d)");
      if (local_dc == (char *)0x0) goto LAB_000393f8;
LAB_0003927a:
      iVar4 = FUN_000e8f74();
      if (iVar4 == 0) {
        puVar10 = local_c4;
        puVar8 = local_c4;
      }
      else {
        puVar10 = &DAT_00100054;
        puVar8 = &DAT_00100060;
      }
      FUN_000e6f30(&local_a8,"%s <== Memory access at offset %zd %s this variable%s\n",puVar10,
                   uVar14,local_dc,puVar8);
    }
    FUN_000e6ef0(&DAT_000fff88,local_a8);
    FUN_000e5414(local_a8,local_a4);
    local_d0 = (uint)uVar16;
    iStack_cc = (int)((ulonglong)uVar16 >> 0x20);
    if (iStack_cc == iStack_e4 && local_d0 == local_e8) goto LAB_00039496;
    if (iStack_e4 != 0 || local_ac <= local_e8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",local_e8,local_e8,iStack_e4,local_ac,0);
    }
    bVar15 = 0xfffffffe < local_e8;
    local_e8 = local_e8 + 1;
    iStack_e4 = iStack_e4 + (uint)bVar15;
    uVar7 = *(int *)(local_b4 + iVar1) + *(int *)(local_b4 + iVar1 + 4);
  } while( true );
}
