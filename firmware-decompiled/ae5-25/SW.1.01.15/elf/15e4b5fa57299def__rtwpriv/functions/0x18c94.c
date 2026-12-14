// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000181c0、FUN_0000a172、FUN_00008f78、FUN_00028b28、CARRY4，使用字符串 "<jemalloc>: creat("%s"), 0644) failed "，并访问全局量 DAT_0003e3f4，根据条件分支处理。
// 名称：FUN_00018c94
// 地址：0x18c94
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00018c94(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  bool bVar23;
  undefined4 local_70;
  undefined4 *local_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  uint local_48 [5];
  int iStack_34;
  uint local_30;
  int iStack_2c;

  iVar2 = FUN_000181c0();
  uVar18 = *(uint *)(iVar2 + 4);
  if (uVar18 < 3) {
    iVar2 = 1;
  }
  else {
    puVar13 = (undefined4 *)0x0;
    FUN_0000a172(&DAT_0003e3f4);
    FUN_00008f78(&local_68,0,0x20);
    *(undefined1 *)(uVar18 + 0x38) = 1;
    FUN_0000a172(&DAT_0003e420);
    local_70 = 0;
    while (iVar2 = FUN_00028b28(&DAT_0003e42c,&local_70,0,&local_6c), puVar14 = local_6c, iVar2 == 0
          ) {
      FUN_0000a172(local_6c[1]);
      puVar14[2] = puVar14[2] + 1;
      if (puVar13 != (undefined4 *)0x0) {
        iVar2 = puVar13[0x16];
        puVar14[0x15] = puVar13;
        puVar14[0x16] = iVar2;
        *(undefined4 **)(iVar2 + 0x54) = puVar14;
        puVar13[0x16] = puVar14;
      }
      puVar13 = (undefined4 *)puVar14[0x15];
      puVar10 = puVar14 + 4;
      puVar15 = puVar14 + 0xc;
      do {
        puVar16 = puVar15 + 1;
        *puVar10 = *puVar15;
        puVar10 = puVar10 + 1;
        puVar15 = puVar16;
      } while (puVar16 != puVar14 + 0x14);
      piVar19 = (int *)puVar14[0x14];
      piVar17 = piVar19;
      while (piVar17 != (int *)0x0) {
        do {
          do {
            uVar22 = piVar17[5];
          } while ((uVar22 & 1) != 0);
          puVar3 = local_48;
          puVar11 = (uint *)(piVar17 + 6);
          do {
            uVar7 = puVar11[1];
            puVar12 = puVar11 + 2;
            *puVar3 = *puVar11;
            puVar3[1] = uVar7;
            puVar3 = puVar3 + 2;
            puVar11 = puVar12;
          } while (puVar12 != (uint *)(piVar17 + 0xe));
        } while (piVar17[5] != uVar22);
        uVar22 = puVar14[4];
        uVar7 = puVar14[6];
        puVar14[4] = local_48[0] + uVar22;
        puVar14[5] = local_48[1] + puVar14[5] + (uint)CARRY4(local_48[0],uVar22);
        puVar14[6] = local_48[2] + uVar7;
        puVar14[7] = local_48[3] + puVar14[7] + (uint)CARRY4(local_48[2],uVar7);
        if (DAT_0003e448 != '\0') {
          uVar22 = puVar14[8];
          uVar7 = puVar14[10];
          puVar14[8] = local_48[4] + uVar22;
          puVar14[9] = iStack_34 + puVar14[9] + (uint)CARRY4(local_48[4],uVar22);
          puVar14[10] = local_30 + uVar7;
          puVar14[0xb] = iStack_2c + puVar14[0xb] + (uint)CARRY4(local_30,uVar7);
        }
        piVar17 = (int *)*piVar17;
        if (piVar17 == piVar19) {
          piVar17 = (int *)0x0;
        }
      }
      bVar23 = CARRY4(local_68,puVar14[4]);
      local_68 = local_68 + puVar14[4];
      iStack_64 = iStack_64 + puVar14[5] + (uint)bVar23;
      bVar23 = CARRY4(puVar14[6],local_60);
      local_60 = puVar14[6] + local_60;
      iStack_5c = puVar14[7] + iStack_5c + (uint)bVar23;
      if (DAT_0003e448 != '\0') {
        bVar23 = CARRY4(puVar14[8],local_58);
        local_58 = puVar14[8] + local_58;
        iStack_54 = puVar14[9] + iStack_54 + (uint)bVar23;
        bVar23 = CARRY4(puVar14[10],local_50);
        local_50 = puVar14[10] + local_50;
        iStack_4c = puVar14[0xb] + iStack_4c + (uint)bVar23;
      }
      FUN_0000a2b6(puVar14[1]);
    }
    FUN_00019258(uVar18);
    iVar4 = FUN_00009e86(param_2,0x1a4);
    if (((iVar4 == -1) && (param_1 == 0)) &&
       (FUN_0001fef6("<jemalloc>: creat(\"%s\"), 0644) failed\n",param_2), DAT_0003e3c8 != '\0')) {
      FUN_0000d860();
    }
    iVar1 = iStack_64;
    uVar18 = local_68;
    DAT_0003e478 = iVar4;
    if (iVar4 != -1) {
      if (DAT_0003b224 == 0) {
        iVar4 = FUN_00018070(param_1,"heap profile: %lld: %lld [%llu: %llu] @ heapprofile\n",
                             local_68,iStack_64);
      }
      else {
        FUN_0002fb3c(1,0,DAT_0003b224,iStack_4c,local_60,iStack_5c,local_58,iStack_54,local_50,
                     iStack_4c);
        iVar4 = FUN_00018070(param_1,"heap profile: %lld: %lld [%llu: %llu] @ heap_v2/%llu\n",uVar18
                             ,iVar1);
      }
      while (iVar4 == 0) {
        local_6c = puVar13;
        if (puVar13 == (undefined4 *)0x0) {
          iVar4 = FUN_000180bc(param_1);
          puVar13 = (undefined4 *)0x0;
          if (iVar4 == 0) {
            iVar4 = FUN_00017f80(param_1);
            FUN_0000d254(DAT_0003e478);
            DAT_0003e478 = -1;
            if (iVar4 == 0) {
              FUN_0000a2b6(&DAT_0003e3f4);
              if (param_3 == 0) {
                return 0;
              }
              if (local_60 == 0 && iStack_5c == 0) {
                return 0;
              }
              FUN_0001fef6("<jemalloc>: Leak summary: %lld byte%s, %lld object%s, %zu context%s\n");
              FUN_0001fef6("<jemalloc>: Run pprof on \"%s\" for leak detail\n",param_2);
              return 0;
            }
            goto LAB_00018f36;
          }
          break;
        }
        piVar17 = (int *)*puVar13;
        FUN_0000a172(puVar13[1]);
        if (DAT_0003e448 == '\0') {
          if (puVar13[4] == 0 && puVar13[5] == 0) {
            iVar4 = 0;
          }
          else {
LAB_00018f9e:
            uVar5 = puVar13[6];
            uVar8 = puVar13[7];
            uVar20 = puVar13[8];
            uVar21 = puVar13[9];
            uVar6 = puVar13[10];
            uVar9 = puVar13[0xb];
            iVar4 = FUN_00018070(param_1,"%lld: %lld [%llu: %llu] @",puVar13[4],puVar13[5],uVar5,
                                 uVar8,uVar20,uVar21,uVar6,uVar9);
            if (iVar4 == 0) {
              for (uVar18 = 0; uVar22 = piVar17[1], uVar18 < uVar22; uVar18 = uVar18 + 1) {
                iVar4 = FUN_00018070(param_1,&DAT_0003345b,*(undefined4 *)(*piVar17 + uVar18 * 4),
                                     uVar22,uVar5,uVar8,uVar20,uVar21,uVar6,uVar9);
                if (iVar4 != 0) goto LAB_00018eb2;
              }
              iVar4 = FUN_00017fe4(param_1,&DAT_00031b95);
            }
            else {
LAB_00018eb2:
              iVar4 = 1;
            }
          }
        }
        else {
          if (puVar13[8] != 0 || puVar13[9] != 0) goto LAB_00018f9e;
          iVar4 = 0;
        }
        puVar14 = (undefined4 *)puVar13[0x15];
        puVar13[2] = puVar13[2] + -1;
        if (puVar14 == puVar13) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          *(undefined4 **)(puVar13[0x16] + 0x54) = puVar14;
          *(undefined4 *)(puVar13[0x15] + 0x58) = puVar13[0x16];
          puVar13[0x15] = puVar13;
          puVar13[0x16] = puVar13;
        }
        FUN_0000a2b6(puVar13[1]);
        puVar13 = puVar14;
      }
      FUN_00017f80(param_1);
      FUN_0000d254(DAT_0003e478);
      DAT_0003e478 = -1;
    }
LAB_00018f36:
    while (local_6c = puVar13, puVar13 != (undefined4 *)0x0) {
      FUN_0000a172(puVar13[1]);
      puVar14 = (undefined4 *)puVar13[0x15];
      puVar13[2] = puVar13[2] + -1;
      if (puVar14 == puVar13) {
        puVar14 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 **)(puVar13[0x16] + 0x54) = puVar14;
        *(undefined4 *)(puVar13[0x15] + 0x58) = puVar13[0x16];
        puVar13[0x15] = puVar13;
        puVar13[0x16] = puVar13;
      }
      FUN_0000a2b6(puVar13[1]);
      puVar13 = puVar14;
    }
    FUN_0000a2b6(&DAT_0003e3f4);
  }
  return iVar2;
}
