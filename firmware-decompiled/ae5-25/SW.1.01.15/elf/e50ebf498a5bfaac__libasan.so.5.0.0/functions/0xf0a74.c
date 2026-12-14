// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ed6e4、FUN_000e44b8、FUN_000e538c、FUN_000e29fc、FUN_000e5414，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000f0a74
// 地址：0xf0a74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f0a74(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar5;
  uint extraout_r1_03;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  int local_c0;
  uint local_b4;
  int local_ac;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  uint local_70;
  int local_6c;
  uint *local_68 [4];
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 local_2c;

  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x22b,"((param)) != (0)",param_4,0,0);
  }
  uVar8 = (uint)*param_2;
  if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x22c,"((!param->success)) != (0)",param_2,0,0);
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  local_58 = uVar8;
  local_54 = uVar8;
  if (uVar1 != 0) {
    local_50 = uVar8;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000f0d96;
    uVar7 = (DAT_00187970 - 1) + uVar1 * 8 & -DAT_00187970;
    uVar8 = FUN_000e538c(uVar7,"InternalMmapVector");
    FUN_000e29fc(uVar8,local_58,local_50 << 3);
    FUN_000e5414(local_58,local_54);
    local_58 = uVar8;
    local_54 = uVar7;
    if (local_50 < uVar1) {
      if (uVar7 >> 3 < uVar1) {
        if (uVar1 < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,local_50,0,uVar1,0);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000f0d96;
        uVar7 = uVar1 * 8 + (DAT_00187970 - 1) & -DAT_00187970;
        uVar8 = FUN_000e538c(uVar7,"InternalMmapVector");
        FUN_000e29fc(uVar8,local_58,local_50 << 3);
        FUN_000e5414(local_58,local_54);
        local_58 = uVar8;
        local_54 = uVar7;
      }
      FUN_000e2a6c(local_58 + local_50 * 8,0,(uVar1 - local_50) * 8);
    }
  }
  local_50 = uVar1;
  for (uVar8 = 0; uVar1 = (**(code **)(*param_1 + 8))(param_1), uVar8 < uVar1; uVar8 = uVar8 + 1) {
    if (local_50 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar8,0,local_50,0);
    }
    puVar9 = (undefined8 *)(local_58 + uVar8 * 8);
    uVar13 = (**(code **)(*param_1 + 0xc))(param_1,uVar8);
    *puVar9 = uVar13;
  }
  FUN_000f1760(local_58,local_50,0);
  uVar2 = FUN_000dbff8();
  FUN_000edd28(uVar2,&LAB_000eebec_1,&local_58);
  FUN_000e5414(local_58,local_54);
  local_70 = 0;
  local_6c = 0;
  local_74 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000f0d96:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar8 = DAT_00187970 + 3 & -DAT_00187970;
  uVar2 = FUN_000e538c(uVar8,"InternalMmapVector",0);
  FUN_000e29fc(uVar2,local_74,local_6c << 2);
  FUN_000e5414(local_74,local_70);
  local_74 = uVar2;
  local_70 = uVar8;
  FUN_00031348(0xeecc1,&local_74);
  FUN_000f1b90(&local_74);
  uVar8 = (**(code **)(*param_1 + 4))(param_1);
  if (uVar8 == 0) {
    iVar6 = 0;
    local_b4 = 0;
    local_ac = 0;
  }
  else {
    iVar6 = uVar8 * 4;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 & DAT_00187970 - 1) != 0) goto LAB_000f0d96;
    uVar1 = (DAT_00187970 - 1) + iVar6 & -DAT_00187970;
    iVar11 = FUN_000e538c(uVar1,"InternalMmapVector",0);
    FUN_000e29fc(iVar11,0,0);
    FUN_000e5414(0,0);
    local_b4 = uVar1;
    local_c0 = iVar11;
    if (uVar1 >> 2 < uVar8) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 & DAT_00187970 - 1) != 0) goto LAB_000f0d96;
      local_b4 = (DAT_00187970 - 1) + iVar6 & -DAT_00187970;
      local_c0 = FUN_000e538c(local_b4,"InternalMmapVector",0);
      FUN_000e29fc(local_c0,iVar11,0);
      FUN_000e5414(iVar11,uVar1);
    }
    FUN_000e2a6c(local_c0,0,iVar6);
    local_ac = local_c0;
  }
  uVar8 = 0;
  do {
    uVar1 = (**(code **)(*param_1 + 8))(param_1);
    if (uVar1 <= uVar8) {
      FUN_000e5414(local_ac,local_b4);
      if (DAT_0058a054 != '\0') {
        if (DAT_0058a0b8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                       ,0x151,"((root_regions)) != (0)",0,0,0);
        }
        if (DAT_0058a0b8[2] != 0) {
          iVar6 = *DAT_0058a0b8;
          uVar8 = 0;
          while( true ) {
            FUN_000e716c(local_68,1);
            local_4c = 0;
            uStack_48 = 0;
            local_2c = 0;
            while (iVar11 = FUN_000e7620(local_68,&local_58), iVar11 != 0) {
              FUN_000ef9ac(&local_74,iVar6 + uVar8 * 8,local_58,local_54,local_44 & 1);
            }
            uVar8 = uVar8 + 1;
            FUN_000e7084(local_68);
            uVar1 = DAT_0058a0b8[2];
            if (uVar1 <= uVar8) break;
            iVar6 = *DAT_0058a0b8;
            if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1b6,"((i)) < ((size_))",0,uVar8,0,uVar1,0);
            }
          }
        }
      }
      FUN_000ef878(&local_74);
      if (local_6c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                     ,0x1c7,"((0)) == ((frontier.size()))",local_6c,0,local_6c,0);
      }
      FUN_000efa34(&local_74);
      if (DAT_0058a058 != '\0') {
        FUN_000e6f10("Processing platform-specific allocations.\n");
      }
      FUN_000f1bc0(&local_74);
      FUN_000ef878(&local_74);
      if (DAT_0058a058 != '\0') {
        FUN_000e6f10("Scanning leaked chunks.\n");
      }
      FUN_00031348(0xef82d,0);
      FUN_000e5414(local_74,local_70);
      FUN_00031348(0xeffa1,param_2 + 4);
      FUN_00031348(0xeebb9,0);
      *param_2 = 1;
      return;
    }
    uVar13 = (**(code **)(*param_1 + 0xc))(param_1,uVar8);
    uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar2 = (undefined4)uVar13;
    if (DAT_0058a059 != '\0') {
      FUN_000e6f10("Processing thread %d.\n",uVar4,uVar2,uVar4);
    }
    uVar13 = FUN_000dbef8(uVar2,uVar4,&local_8c,&local_88,&local_84,&local_80,&local_7c,&local_78,
                          local_68);
    if ((int)uVar13 == 0) {
      if (DAT_0058a059 != '\0') {
        FUN_000e6f10("Thread %d not found in registry.\n",(int)((ulonglong)uVar13 >> 0x20),uVar2,
                     uVar4);
      }
    }
    else {
      uVar13 = (**(code **)*param_1)(param_1,uVar8,local_ac,&local_58);
      uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
      iVar11 = (int)uVar13;
      if (iVar11 != 1) {
        FUN_000e6f10("Unable to get registers from thread %d.\n",uVar1,uVar2,uVar4);
        if (iVar11 == -1) goto LAB_000f0d60;
        local_58 = local_8c;
        uVar1 = extraout_r1;
      }
      if (iVar11 == 0) {
        bVar10 = 0;
      }
      else {
        bVar10 = DAT_0058a052 & 1;
      }
      if (bVar10 != 0) {
        FUN_000ef4bc(local_ac,local_ac + iVar6,&local_74,"REGISTERS",2);
        uVar1 = extraout_r1_02;
      }
      if (DAT_0058a051 != '\0') {
        if (DAT_0058a059 == '\0') {
          if ((local_58 < local_8c) || (local_88 <= local_58)) goto LAB_000f0e00;
LAB_000f0ce8:
          local_8c = local_58;
        }
        else {
          FUN_000e6f10("Stack at %p-%p (SP = %p).\n",local_8c,local_88,local_58);
          if ((local_8c <= local_58) && (local_58 < local_88)) goto LAB_000f0ce8;
          if (DAT_0058a059 != '\0') {
            FUN_000e6f10("WARNING: stack pointer not in stack range.\n");
          }
LAB_000f0e00:
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          uVar1 = DAT_00187970;
          iVar11 = 0;
          if (local_8c < local_88) {
            do {
              iVar3 = FUN_000e60ec(local_8c,1);
              if (iVar3 != 0) break;
              iVar11 = iVar11 + 1;
              local_8c = local_8c + uVar1;
            } while (local_8c < local_88);
          }
          if (DAT_0058a059 != '\0') {
            FUN_000e6f10("Skipped %d guard page(s) to obtain stack %p-%p.\n",iVar11,local_8c,
                         local_88);
          }
        }
        FUN_000ef4bc(local_8c,local_88,&local_74,"STACK",2);
        FUN_000dbf84(uVar2,uVar4,0xef815,&local_74);
        uVar1 = extraout_r1_00;
      }
      if (DAT_0058a053 != '\0') {
        if (local_84 != 0) {
          if (DAT_0058a059 != '\0') {
            FUN_000e6f10("TLS at %p-%p.\n",local_84,local_80);
          }
          if (((local_7c == local_78) || (local_80 < local_7c)) || (local_78 < local_84)) {
            FUN_000ef4bc(local_84,local_80,&local_74,&DAT_001157a4,2);
            uVar1 = extraout_r1_01;
          }
          else {
            if (local_84 < local_7c) {
              FUN_000ef4bc(local_84,local_7c,&local_74,&DAT_001157a4,2);
            }
            uVar1 = local_80;
            if (local_78 < local_80) {
              FUN_000ef4bc(local_78,local_80,&local_74,&DAT_001157a4,2);
              uVar1 = extraout_r1_03;
            }
          }
        }
        if (local_68[0] != (uint *)0x0) {
          uVar13 = FUN_000ee808();
          uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) {
            if (*local_68[0] != 0) {
              uVar1 = 0;
              puVar5 = local_68[0];
              do {
                uVar7 = *(uint *)(puVar5[1] + uVar1 * 8);
                uVar12 = uVar7 + *(int *)(puVar5[1] + uVar1 * 8 + 4);
                if (uVar7 < uVar12) {
                  if (DAT_0058a059 != '\0') {
                    FUN_000e6f10("DTLS %zu at %p-%p.\n",uVar1,uVar7,uVar12);
                  }
                  FUN_000ef4bc(uVar7,uVar12,&local_74,&DAT_001157bc,2);
                  puVar5 = local_68[0];
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *puVar5);
            }
            goto LAB_000f0d60;
          }
        }
        if (DAT_0058a059 != '\0') {
          FUN_000e6f10("Thread %d has DTLS under destruction.\n",uVar1,uVar2,uVar4);
        }
      }
    }
LAB_000f0d60:
    uVar8 = uVar8 + 1;
  } while( true );
}
