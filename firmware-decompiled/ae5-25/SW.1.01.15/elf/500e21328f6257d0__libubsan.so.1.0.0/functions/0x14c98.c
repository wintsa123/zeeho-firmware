// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000267ac、FUN_00025db8、FUN_000212fc、FUN_000221d0、FUN_0001f840，使用字符串 "InternalMmapVector"，并访问全局量 DAT_000c0a70，按多分支选择处理路径。
// 名称：FUN_00014c98
// 地址：0x14c98
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00014c98(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined1 *local_64;
  undefined1 *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined1 *local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  FUN_000267ac();
  iVar3 = FUN_00025db8();
  local_4c = 0;
  local_48 = 0;
  local_50 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
  uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar4 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector",0);
  FUN_0001f840(puVar4,local_50,local_48);
  FUN_00022258(local_50,local_4c);
  local_50 = puVar4;
  local_4c = uVar16;
  if (local_48 < 0x400) {
    if (uVar16 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
      uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar4 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
      FUN_0001f840(puVar4,local_50,local_48);
      FUN_00022258(local_50,local_4c);
      local_50 = puVar4;
      local_4c = uVar16;
    }
    FUN_0001f8b0(local_50 + local_48,0,0x400 - local_48);
  }
  local_48 = 0x400;
  local_44 = 0;
  *local_50 = 0;
  iVar15 = param_1[6];
  piVar10 = param_1 + 10;
  if (iVar15 == 0) {
    FUN_000148bc(&local_50,param_1[8],piVar10);
    uVar9 = FUN_00014770(param_1[7]);
    FUN_000186d8(&local_40,uVar9,param_1,&local_50);
    if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,0,0);
    }
    *local_50 = 0;
    local_44 = iVar15;
    FUN_00022258(local_38,local_34);
    if (iVar3 == 0) goto LAB_00014d3e;
LAB_00014d6e:
    pcVar18 = "\x1b[1m";
  }
  else {
    if (iVar3 != 0) goto LAB_00014d6e;
LAB_00014d3e:
    pcVar18 = "";
  }
  FUN_00023d74(&local_50,pcVar18);
  local_40 = (undefined1 *)*param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  iStack_2c = param_1[5];
  switch(local_40) {
  case (undefined1 *)0x0:
    FUN_00023d74(&local_50,"<unknown>");
    break;
  case (undefined1 *)0x1:
    if (local_3c == 0) {
      FUN_00023d74(&local_50,"<unknown>");
    }
    else {
      uVar16 = local_3c;
      iVar13 = local_38;
      iVar15 = local_34;
LAB_00014dca:
      FUN_0002689c(&local_50,uVar16,iVar13,iVar15,DAT_000c2b25,DAT_000c2ab4);
    }
    break;
  case (undefined1 *)0x2:
    FUN_00023d74(&local_50,&DAT_000388a4,param_1[4]);
    break;
  case (undefined1 *)0x3:
    iVar15 = param_1[5];
    if (*(uint *)(iVar15 + 0x1c) != 0) {
      uVar16 = *(uint *)(iVar15 + 0x1c);
      iVar13 = *(int *)(iVar15 + 0x20);
      iVar15 = *(int *)(iVar15 + 0x24);
      goto LAB_00014dca;
    }
    if (*(int *)(iVar15 + 8) == 0) {
      FUN_00023d74(&local_50,&DAT_000388a4,*(undefined4 *)(iVar15 + 4));
    }
    else {
      FUN_00026934(&local_50,*(int *)(iVar15 + 8),*(undefined4 *)(iVar15 + 0xc),
                   *(undefined4 *)(iVar15 + 0x10),DAT_000c2ab4);
    }
  }
  FUN_00023d74(&local_50,&DAT_0004146c);
  if (param_1[6] == 0) {
    if (iVar3 == 0) {
      pcVar11 = "";
      pcVar12 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[31m";
      pcVar12 = "\x1b[1m\x1b[0m";
    }
    FUN_00023d74(&local_50,"%s runtime error: %s%s",pcVar11,pcVar12,pcVar18);
  }
  else if (param_1[6] == 1) {
    if (iVar3 == 0) {
      pcVar18 = "";
      pcVar11 = "";
    }
    else {
      pcVar18 = "\x1b[1m\x1b[30m";
      pcVar11 = "\x1b[1m\x1b[0m";
    }
    FUN_00023d74(&local_50,"%s note: %s",pcVar18,pcVar11);
  }
  FUN_000148bc(&local_50,param_1[8],piVar10);
  if (iVar3 == 0) {
    pcVar18 = "";
  }
  else {
    pcVar18 = "\x1b[1m\x1b[0m";
  }
  FUN_00023d74(&local_50,&DAT_0003da04,pcVar18);
  FUN_00023d34("%s",local_50);
  if (*param_1 != 2) goto LAB_00014e3a;
  puVar4 = (undefined1 *)param_1[4];
  piVar7 = param_1 + 0x2b;
  iVar15 = param_1[0x38];
  if (puVar4 < (undefined1 *)0x4) {
    puVar5 = (undefined1 *)0x0;
LAB_0001518e:
    puVar8 = puVar4 + 4;
  }
  else {
    puVar5 = puVar4 + -4;
    if (puVar4 < (undefined1 *)0xfffffffc) goto LAB_0001518e;
    puVar8 = (undefined1 *)0xffffffff;
  }
  puVar17 = puVar5;
  if (iVar15 != 0) {
    iVar13 = 0;
    piVar6 = param_1;
    do {
      if (piVar6[0x2b] != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",piVar6,0,0);
      }
      if ((undefined1 *)piVar6[0x2f] <= puVar17) {
        puVar17 = (undefined1 *)piVar6[0x2f];
      }
      piVar1 = piVar6 + 0x35;
      if (piVar6[0x31] != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",piVar6,0,0);
      }
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 0xd;
      if (puVar8 < (undefined1 *)*piVar1) {
        puVar8 = (undefined1 *)*piVar1;
      }
    } while (iVar15 != iVar13);
  }
  if ((0x20 < (uint)((int)puVar8 - (int)puVar17)) &&
     (puVar17 = puVar8 + -0x20, puVar5 <= puVar8 + -0x20)) {
    puVar17 = puVar5;
  }
  if (puVar17 < (undefined1 *)0xffffffe0) {
    local_64 = puVar17 + 0x20;
    uVar16 = 0x20;
  }
  else {
    uVar16 = ~(uint)puVar17;
    local_64 = (undefined1 *)0xffffffff;
  }
  iVar13 = FUN_00022f30(puVar17,uVar16);
  if (iVar13 == 0) {
    FUN_00023d34("<memory cannot be printed>\n");
    goto LAB_00014e3a;
  }
  local_3c = 0;
  local_38 = 0;
  local_40 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001519e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar5 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
  FUN_0001f840(puVar5,local_40,local_38);
  FUN_00022258(local_40,local_3c);
  local_40 = puVar5;
  local_3c = uVar16;
  if (local_38 < 0x400) {
    if (uVar16 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
      uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar5 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
      FUN_0001f840(puVar5,local_40,local_38);
      FUN_00022258(local_40,local_3c);
      local_40 = puVar5;
      local_3c = uVar16;
    }
    FUN_0001f8b0(local_40 + local_38,0,0x400 - local_38);
  }
  local_38 = 0x400;
  local_34 = 0;
  *local_40 = 0;
  if (puVar17 == local_64) {
    FUN_00023d74(&local_40,"\n");
    if (iVar3 == 0) {
      pcVar11 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[32m";
    }
    FUN_00023d74(&local_40,pcVar11);
    FUN_000149b8(puVar17,piVar7,iVar15);
    FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
  }
  else {
    puVar5 = puVar17;
    do {
      uVar16 = (uint)puVar5 & 7;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      if (uVar16 == 0) {
        pcVar11 = "  ";
      }
      else {
        pcVar11 = " ";
      }
      FUN_00023d74(&local_40,"%s%02x",pcVar11,uVar2);
    } while (local_64 != puVar5);
    FUN_00023d74(&local_40,"\n");
    if (iVar3 == 0) {
      pcVar11 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[32m";
    }
    FUN_00023d74(&local_40,pcVar11);
    piVar6 = (int *)FUN_000149b8(puVar17,piVar7,iVar15);
    puVar5 = puVar17;
    do {
      if (piVar6 != (int *)0x0) {
        if (piVar6[6] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)");
        }
        if (puVar5 == (undefined1 *)piVar6[10]) {
          piVar6 = (int *)FUN_000149b8(puVar5,piVar7,iVar15);
        }
      }
      if (piVar6 == (int *)0x0 && puVar4 < puVar5) {
        FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
        goto LAB_0001512e;
      }
      if (piVar6 == (int *)0x0) {
LAB_000151ee:
        uVar9 = 0x20;
        uVar14 = 0x20;
      }
      else {
        if (*piVar6 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)");
        }
        if ((undefined1 *)piVar6[4] < puVar5) {
          uVar9 = 0x7e;
        }
        else {
          if (puVar5 < (undefined1 *)piVar6[4]) goto LAB_000151ee;
          uVar9 = 0x20;
        }
        uVar14 = 0x7e;
      }
      if (((uint)puVar5 & 7) == 0) {
        FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      }
      FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      uVar9 = uVar14;
      if (puVar5 == puVar4) {
        uVar9 = 0x5e;
      }
      puVar5 = puVar5 + 1;
      FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      FUN_00023d74(&local_40,&DAT_00038884,uVar14);
    } while (local_64 != puVar5);
    FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
LAB_0001512e:
    piVar6 = (int *)0x0;
    iVar3 = 0;
    do {
      if (piVar6 == (int *)0x0) {
LAB_00015252:
        piVar6 = (int *)FUN_000149b8(puVar17,piVar7,iVar15);
        if (piVar6 == (int *)0x0) break;
      }
      else {
        if (piVar6[6] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",piVar6[6],0,0);
        }
        if (puVar17 == (undefined1 *)piVar6[10]) goto LAB_00015252;
      }
      if (((uint)puVar17 & 7) == 0) {
        iVar13 = 2;
      }
      else {
        iVar13 = 1;
      }
      iVar3 = iVar3 + iVar13;
      if (*piVar6 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",iVar13,0,0);
      }
      if (puVar17 == (undefined1 *)piVar6[4]) goto joined_r0x00015390;
      puVar17 = puVar17 + 1;
      iVar3 = iVar3 + 2;
    } while (local_64 != puVar17);
  }
  goto LAB_00015178;
joined_r0x00015390:
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    FUN_00023d74(&local_40," ");
  }
  FUN_000148bc(&local_40,piVar6[0xc],piVar10);
  FUN_00023d74(&local_40,"\n");
LAB_00015178:
  FUN_00023d34("%s",local_40);
  FUN_00022258(local_40,local_3c);
LAB_00014e3a:
  FUN_00022258(local_50,local_4c);
  return param_1;
}
