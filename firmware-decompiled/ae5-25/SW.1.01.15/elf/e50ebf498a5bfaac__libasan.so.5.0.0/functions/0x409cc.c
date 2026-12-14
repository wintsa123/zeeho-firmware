// 功能：实现 __asan_register_globals：初始化、分配或创建对象并建立所需关联；调用 FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "InternalMmapVector"，并访问全局量 DAT_0015ae58，根据条件分支处理。
// 名称：__asan_register_globals
// 地址：0x409cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_register_globals(uint *param_1,int param_2)

{
  char cVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined *puVar12;
  undefined1 uVar13;
  char *pcVar14;
  undefined *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined *puVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 local_898;
  undefined8 local_890;
  uint local_884;
  int local_880;
  char *local_87c;
  undefined *local_878;
  uint uStack_874;
  undefined8 local_870;
  undefined *local_868;
  undefined **local_864;
  int local_860;
  uint *local_85c;
  undefined4 local_854;
  uint *local_850;
  undefined **local_84c;
  undefined4 *local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  uint *local_438;
  uint local_434;
  uint local_430;
  uint uStack_42c;
  uint local_428;
  uint uStack_424;
  uint uStack_420;
  uint uStack_41c;
  undefined4 local_418;
  undefined4 local_2c;

  if (DAT_0015ae58 == 0) {
    return;
  }
  local_848 = &local_83c;
  local_840 = 0;
  local_844 = 0;
  local_860 = param_2;
  local_85c = param_1;
  uVar3 = FUN_000da268();
  if (uVar3 < 3) {
    local_844 = FUN_000da268();
    iVar4 = FUN_000da268();
    if (iVar4 != 0) {
      local_83c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar5 = FUN_000da268();
    uVar6 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_844 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_848,uVar5,uVar6,&local_898,0,0,0,0);
        }
      }
      else {
        local_864 = (undefined **)(uint)*(byte *)(iVar4 + 0x6d90);
        if (local_864 == (undefined **)0x0) {
          uVar8 = FUN_000dab68();
          local_870 = CONCAT44(local_870._4_4_,uVar8);
          uVar8 = FUN_000dab9c(iVar4);
          ppuVar2 = local_864;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_848,uVar5,uVar6,&local_898,local_864,(uint)local_870,uVar8,cVar1);
          *(char *)(iVar4 + 0x6d90) = (char)ppuVar2;
        }
      }
    }
  }
  uVar5 = FUN_000e7e78(local_848,local_844,local_840);
  FUN_000e39e4(&DAT_0015aeb0);
  if (DAT_0015aee0 == (int *)0x0) {
    piVar9 = (int *)FUN_000dc2a8(&DAT_0015aee4,0xc);
    piVar9[1] = 0;
    piVar9[2] = 0;
    *piVar9 = 0;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000407c2;
    uVar3 = DAT_00187970 + 0xb & -DAT_00187970;
    iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
    FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0xc);
    FUN_000e5414(*piVar9,piVar9[1]);
    *piVar9 = iVar4;
    piVar9[1] = uVar3;
    DAT_0015aee0 = piVar9;
    if (uVar3 < 0x600) {
      uVar3 = piVar9[2];
      if (0x80 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",uVar3,uVar3,0,0x80,0);
      }
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000407c2;
      uVar3 = DAT_00187970 + 0x5ff & -DAT_00187970;
      iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
      FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0xc);
      FUN_000e5414(*piVar9,piVar9[1]);
      *piVar9 = iVar4;
      piVar9[1] = uVar3;
      goto LAB_0003fdee;
    }
  }
  else {
LAB_0003fdee:
    uVar3 = DAT_0015aee0[1];
  }
  piVar9 = DAT_0015aee0;
  uVar20 = DAT_0015aee0[2];
  local_880 = (local_860 + 0x7ffffff) * 0x20;
  local_864 = (undefined **)(local_85c + (local_860 + 0x7ffffff) * 8);
  uVar3 = uVar3 / 0xc;
  local_850 = local_85c;
  local_854 = uVar5;
  local_84c = local_864;
  if (uVar3 < uVar20) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1be,"((size_)) <= ((capacity()))",0,uVar20,0,uVar3,0);
  }
  if (uVar20 == uVar3) {
    puVar15 = (undefined *)(uVar20 + 1);
    local_870 = VectorShiftRight(CONCAT44(puVar15,puVar15),0x20);
    if ((uVar20 & (uint)puVar15) != 0) {
      uVar3 = -LZCOUNT(puVar15);
      uVar10 = uVar3 + 0x20;
      iVar4 = -LZCOUNT(puVar15);
      uVar19 = iVar4 + 0x1f;
      puVar15 = (undefined *)(1 << (uVar10 & 0xff));
      uVar18 = (uint)(local_870 >> 0x20);
      puVar24 = (undefined *)local_870;
      uStack_874 = 0 << (uVar10 & 0xff) | 1 << (uVar3 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
      bVar23 = uStack_874 <= uVar18;
      if (uVar18 == uStack_874) {
        bVar23 = puVar15 <= puVar24;
      }
      local_878 = puVar15;
      if (bVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17b,"((size)) < (((1ULL << (up + 1))))",puVar15,local_870,puVar15,uStack_874
                    );
      }
      uVar3 = 0 << (uVar19 & 0xff) | 1 << (iVar4 - 1U & 0xff) | 1U >> (0x20 - uVar19 & 0xff);
      puVar12 = (undefined *)(1 << (uVar19 & 0xff));
      bVar23 = uVar18 <= uVar3;
      if (uVar3 == uVar18) {
        bVar23 = puVar24 <= puVar12;
      }
      if (bVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17c,"((size)) > (((1ULL << up)))",puVar24,puVar24,uVar18,puVar12,uVar3);
      }
      local_870 = CONCAT44(uStack_874,puVar15);
    }
    if (local_870._4_4_ == 0 && (uint)local_870 < uVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",(uint)local_870,uVar20,0,(uint)local_870,
                   local_870._4_4_);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000407c2:
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar3 = (DAT_00187970 - 1) + (int)puVar15 * 0xc & -DAT_00187970;
    iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
    FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0xc);
    FUN_000e5414(*piVar9,piVar9[1]);
    uVar20 = piVar9[2];
    *piVar9 = iVar4;
    piVar9[1] = uVar3;
  }
  else {
    iVar4 = *DAT_0015aee0;
  }
  piVar9[2] = uVar20 + 1;
  FUN_000e29fc(uVar20 * 0xc + iVar4,&local_854);
  if (1 < DAT_0015ae58) {
    local_438 = &uStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar6 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_870 = CONCAT44(local_870._4_4_,uVar6);
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,(uint)local_870,&local_898,0,0,0,0);
        }
      }
      else {
        local_878 = (undefined *)(uint)*(byte *)(iVar4 + 0x6d90);
        if (local_878 == (undefined *)0x0) {
          local_868 = (undefined *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          puVar15 = local_878;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,(uint)local_870,&local_898,local_878,local_868,uVar6,cVar1);
          *(char *)(iVar4 + 0x6d90) = (char)puVar15;
        }
      }
    }
    FUN_000e8534(&local_438);
    FUN_000e6ef0("=== ID %d; %p %p\n",uVar5,local_85c,local_864);
  }
  if (local_860 != 0) {
    local_868 = &DAT_0015aeb0;
    local_87c = "Added";
    local_864 = &__DT_PLTGOT;
    local_878 = &DAT_0015aee4;
    local_884 = 0x38e38e39;
    local_870 = local_870 & 0xffffffff00000000;
    puVar17 = local_85c;
    do {
      if (DAT_0015e9ec == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xb4,"((asan_inited)) != (0)",0,0,0);
      }
      if (1 < DAT_0015ae58) {
        FUN_0003f944(puVar17,local_87c);
      }
      if (DAT_0015ae58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xb7,"((flags()->report_globals)) != (0)",0,0,0);
      }
      uVar3 = *puVar17;
      if ((0x1fffffff < uVar3) &&
         ((uVar20 = *(uint *)local_864[0x392], uVar20 == 0 || uVar3 < uVar20 ||
          (*(uint *)local_864[0x205] < uVar3)))) {
        uVar26 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
        uVar19 = (uint)((ulonglong)uVar26 >> 0x20);
        uVar21 = (uint)uVar26;
        uVar10 = *(uint *)local_864[0x153] >> 3;
        uVar18 = uVar10 + 0x20000001;
        uVar10 = (uint)(0xdffffffe < uVar10);
        bVar23 = uVar10 <= uVar19;
        if (uVar19 == uVar10) {
          bVar23 = uVar18 <= uVar21;
        }
        if (*(uint *)local_864[0x153] < uVar3) {
          bVar23 = false;
        }
        if (!bVar23) {
          if (DAT_0015ae8a != '\0') goto LAB_000402ee;
          if (uVar20 == 0) {
            if (uVar3 < 0x24000000) goto LAB_000402ee;
LAB_0003ff88:
            uVar10 = uVar18 >> 3 | uVar10 << 0x1d;
            uVar20 = (uint)(0xe0000000 < uVar10);
            bVar23 = uVar19 <= uVar20;
            if (uVar20 == uVar19) {
              bVar23 = uVar21 <= uVar10 + 0x1fffffff;
            }
            if (!bVar23) {
LAB_000402ee:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                           ,0xb8,"((AddrIsInMem(g->beg))) != (0)",uVar3,0,0);
            }
          }
          else {
            uVar25 = (uint)(0xe0000000 < uVar20 >> 3);
            bVar23 = uVar19 <= uVar25;
            if (uVar25 == uVar19) {
              bVar23 = uVar21 <= (uVar20 >> 3) + 0x1fffffff;
            }
            if (bVar23) {
              if (uVar3 < 0x24000000) goto LAB_000402ee;
            }
            else {
              uVar22 = *(uint *)local_864[0x205] >> 3;
              uVar25 = (uint)(0xdffffffe < uVar22);
              bVar23 = uVar25 <= uVar19;
              if (uVar19 == uVar25) {
                bVar23 = uVar22 + 0x20000001 <= uVar21;
              }
              if ((!bVar23) || (uVar20 - 1 < uVar3)) {
                if (uVar3 < *(uint *)local_864[0x205] + 1) goto LAB_000402ee;
                goto LAB_0003ff88;
              }
            }
          }
        }
      }
      if ((uVar3 & 7) != 0) {
        FUN_000e6f10("The following global variable is not properly aligned.\n");
        FUN_000e6f10("This may happen if another global with the same name\n");
        FUN_000e6f10("resides in another non-instrumented module.\n");
        FUN_000e6f10("Or the global comes from a C file built w/o -fno-common.\n");
        FUN_000e6f10("In either case this is likely an ODR violation bug,\n");
        FUN_000e6f10("but AddressSanitizer can not provide more details.\n");
        uVar5 = FUN_0003f990(puVar17);
        uVar6 = FUN_0003f990(puVar17);
        FUN_000d7a20(puVar17,uVar5,puVar17,uVar6);
        if ((*puVar17 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                       ,0xc1,"((AddrIsAlignedByGranularity(g->beg))) != (0)",*puVar17,0,0);
        }
      }
      ppuVar2 = local_864;
      if (puVar17[2] << 0x1d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xc3,"((AddrIsAlignedByGranularity(g->size_with_redzone))) != (0)",
                     puVar17[2] << 0x1d,0,0);
      }
      if (((DAT_0015aea0 != 0) && (DAT_0015aea9 != '\0')) &&
         (pcVar14 = (char *)puVar17[7], pcVar14 != (char *)0x0)) {
        if (*pcVar14 == '\0') {
          *pcVar14 = '\x01';
        }
        else {
          piVar9 = DAT_0015aeec;
          if (DAT_0015aeec != (int *)0x0) {
            while( true ) {
              if (((*(char **)(*piVar9 + 0x1c) == pcVar14) &&
                  ((1 < DAT_0015aea0 || (puVar17[1] != *(uint *)(*piVar9 + 4))))) &&
                 (iVar4 = FUN_000da7cc(puVar17[3]), iVar4 == 0)) {
                uVar5 = FUN_0003f990(puVar17);
                iVar4 = *piVar9;
                uVar6 = FUN_0003f990(iVar4);
                FUN_000d7a20(puVar17,uVar5,iVar4,uVar6);
              }
              if ((int *)piVar9[1] == (int *)0x0) break;
              pcVar14 = (char *)puVar17[7];
              piVar9 = (int *)piVar9[1];
            }
          }
        }
      }
      local_864 = ppuVar2;
      iVar4 = FUN_000d39d8();
      if (iVar4 != 0) {
        uVar3 = puVar17[2] + *puVar17;
        uVar20 = puVar17[1] + 7 & 0xfffffff8;
        iVar4 = (*puVar17 + uVar20 >> 3) + 0x20000000;
        (**(code **)local_864[0x5cc])
                  (iVar4,0xf9,
                   ((uVar3 - 8 >> 3 | ((7 < uVar3) - 1) * 0x20000000) + 0x20000001) - iVar4);
        uVar3 = puVar17[1];
        if (uVar20 != uVar3) {
          uVar20 = uVar3 & 7;
          uVar13 = (undefined1)uVar20;
          if (uVar20 == 0) {
            uVar13 = 0xf9;
          }
          puVar11 = (undefined1 *)(((uVar3 & 0xfffffff8) + *puVar17 >> 3) + 0x20000000);
          if (uVar20 == 0) {
            *puVar11 = uVar13;
          }
          else {
            if (DAT_0015ae91 == '\0') {
              uVar13 = 0;
            }
            *puVar11 = uVar13;
          }
        }
      }
      puVar7 = (undefined4 *)FUN_000dc2a8(local_878,8);
      uVar3 = puVar17[5];
      uVar5 = *(undefined4 *)(local_868 + 0x3c);
      *(undefined4 **)(local_868 + 0x3c) = puVar7;
      *puVar7 = puVar17;
      puVar7[1] = uVar5;
      if (uVar3 != 0) {
        piVar9 = *(int **)(local_868 + 0x40);
        if (*(int **)(local_868 + 0x40) == (int *)0x0) {
          piVar9 = (int *)FUN_000dc2a8(local_878,0xc);
          piVar9[1] = 0;
          piVar9[2] = 0;
          *piVar9 = 0;
          puVar16 = (uint *)local_864[0x5da];
          uVar3 = *puVar16;
          if (uVar3 == 0) {
            uVar3 = FUN_000e44b8();
            *puVar16 = uVar3;
          }
          if ((uVar3 - 1 & uVar3) != 0) goto LAB_000407c2;
          uVar3 = uVar3 + 0x23 & -uVar3;
          iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
          FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0x24);
          FUN_000e5414(*piVar9,piVar9[1]);
          *piVar9 = iVar4;
          piVar9[1] = uVar3;
          DAT_0015aef0 = piVar9;
          if (uVar3 < 0x4800) {
            uVar3 = piVar9[2];
            if (0x200 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fd,"((size_)) <= ((new_capacity))",uVar3,uVar3,0,0x200,0);
            }
            uVar3 = *puVar16;
            if (uVar3 == 0) {
              uVar3 = FUN_000e44b8();
              *puVar16 = uVar3;
            }
            if ((uVar3 - 1 & uVar3) != 0) goto LAB_000407c2;
            uVar3 = uVar3 + 0x47ff & -uVar3;
            iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
            FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0x24);
            FUN_000e5414(*piVar9,piVar9[1]);
            *piVar9 = iVar4;
            piVar9[1] = uVar3;
            piVar9 = DAT_0015aef0;
          }
        }
        local_438 = (uint *)*puVar17;
        local_434 = puVar17[1];
        local_430 = puVar17[2];
        uStack_42c = puVar17[3];
        local_418 = 0;
        uVar20 = piVar9[2];
        local_428 = puVar17[4];
        uStack_424 = puVar17[5];
        uStack_420 = puVar17[6];
        uStack_41c = puVar17[7];
        local_890 = VectorShiftRight(CONCAT44(uVar20,uVar20),0x20);
        uVar10 = (uint)((ulonglong)local_884 * (ulonglong)(uint)piVar9[1] >> 0x23);
        uVar3 = (uint)((ulonglong)local_890 >> 0x20);
        uVar18 = (uint)local_890;
        bVar23 = uVar3 == 0;
        if (uVar3 == 0) {
          bVar23 = uVar18 <= uVar10;
        }
        if (!bVar23) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1be,"((size_)) <= ((capacity()))",0,local_890,uVar10,0);
        }
        if (uVar20 == uVar10) {
          uVar10 = uVar20 + 1;
          local_898 = VectorShiftRight(CONCAT44(uVar10,uVar10),0x20);
          if ((uVar20 & uVar10) != 0) {
            iVar4 = LZCOUNT(uVar10);
            uVar20 = -iVar4;
            uVar10 = uVar20 + 0x20;
            uVar19 = 0 << (uVar10 & 0xff) | 1 << (uVar20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
            uVar20 = (uint)((ulonglong)local_898 >> 0x20);
            uVar25 = (uint)local_898;
            uVar10 = 1 << (uVar10 & 0xff);
            iVar4 = -iVar4;
            uVar21 = iVar4 + 0x1f;
            bVar23 = uVar19 <= uVar20;
            if (uVar20 == uVar19) {
              bVar23 = uVar10 <= uVar25;
            }
            if (bVar23) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar20,uVar25,uVar20,uVar10,
                           uVar19);
            }
            uVar22 = 0 << (uVar21 & 0xff) | 1 << (iVar4 - 1U & 0xff) | 1U >> (0x20 - uVar21 & 0xff);
            uVar21 = 1 << (uVar21 & 0xff);
            bVar23 = uVar20 <= uVar22;
            if (uVar22 == uVar20) {
              bVar23 = uVar25 <= uVar21;
            }
            if (bVar23) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17c,"((size)) > (((1ULL << up)))",uVar20,uVar25,uVar20,uVar21,uVar22);
            }
            local_898 = CONCAT44(uVar19,uVar10);
          }
          bVar23 = uVar3 <= local_898._4_4_;
          if (local_898._4_4_ == uVar3) {
            bVar23 = uVar18 <= (uint)local_898;
          }
          if (!bVar23) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",uVar18,uVar18,uVar3,(uint)local_898,
                         local_898._4_4_);
          }
          puVar16 = (uint *)local_864[0x5da];
          uVar3 = *puVar16;
          if (uVar3 == 0) {
            uVar3 = FUN_000e44b8();
            *puVar16 = uVar3;
          }
          if ((uVar3 & uVar3 - 1) != 0) goto LAB_000407c2;
          uVar3 = -uVar3 & uVar10 * 0x24 + (uVar3 - 1);
          local_890 = CONCAT44(local_890._4_4_,uVar3);
          iVar4 = FUN_000e538c(uVar3,"InternalMmapVector");
          FUN_000e29fc(iVar4,*piVar9,piVar9[2] * 0x24);
          FUN_000e5414(*piVar9,piVar9[1]);
          uVar20 = piVar9[2];
          *piVar9 = iVar4;
          piVar9[1] = (int)local_890;
        }
        else {
          iVar4 = *piVar9;
        }
        piVar9[2] = uVar20 + 1;
        FUN_000e29fc(uVar20 * 0x24 + iVar4,&local_438);
      }
      puVar17 = puVar17 + 8;
      iVar4 = (uint)local_870 + 1;
      local_870 = CONCAT44(local_870._4_4_,iVar4);
    } while (local_860 != iVar4);
  }
  FUN_000d39f0(local_85c,local_880 + 0x20,0xf9);
  FUN_000e3a54(&DAT_0015aeb0);
  return;
}
