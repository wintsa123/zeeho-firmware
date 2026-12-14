// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000e6f10、FUN_000dc3b0、FUN_000dc2a8、FUN_000ebe68，使用字符串 "Symbolizer is disabled. "，并访问全局量 DAT_001899a8，根据条件分支处理。
// 名称：FUN_000ecd60
// 地址：0xecd60
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ece46) */
/* WARNING: Removing unreachable block (ram,0x000ece4a) */

undefined4 FUN_000ecd60(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;

  if (DAT_001899a8 == '\0') {
    if (1 < DAT_00189984) {
      FUN_000e6f10("Symbolizer is disabled.\n");
      uVar5 = 0;
      puVar6 = (undefined4 *)0x0;
      goto LAB_000ecd84;
    }
LAB_000ecd80:
    puVar6 = (undefined4 *)0x0;
    uVar5 = 0;
  }
  else {
    iVar2 = FUN_000dc3b0();
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)FUN_000dc2a8(&DAT_00589ffc,0x4008);
      puVar6[1] = 0;
      *puVar6 = &PTR_FUN_000ed230_1_0012d6b4;
      if (1 < DAT_00189984) {
        FUN_000e6f10("Using internal symbolizer.\n");
      }
    }
    else {
      if (1 < DAT_00189984) {
        FUN_000e6f10("Cannot use internal symbolizer: out of memory\n");
      }
      puVar6 = (undefined4 *)FUN_000ebe68(&DAT_00589ffc);
      pcVar4 = DAT_001899ac;
      if (puVar6 == (undefined4 *)0x0) {
        if (DAT_001899ac == (char *)0x0) {
          puVar3 = &DAT_00115a58;
        }
        else {
          puVar3 = (undefined *)FUN_000de1d4(DAT_001899ac);
          if (*pcVar4 == '\0') {
            if (1 < DAT_00189984) {
              FUN_000e6f10("External symbolizer is explicitly disabled.\n");
              uVar5 = 0;
              goto LAB_000ecd84;
            }
            goto LAB_000ecd80;
          }
        }
        iVar2 = FUN_000e2b5c(puVar3,"llvm-symbolizer");
        if (iVar2 == 0) {
          if (1 < DAT_00189984) {
            FUN_000e6f10("Using llvm-symbolizer at user-specified path: %s\n",pcVar4);
          }
LAB_000ece82:
          puVar6 = (undefined4 *)FUN_000dc2a8(&DAT_00589ffc,0x400c);
          FUN_000ec6b8(puVar6,pcVar4,&DAT_00589ffc);
          if (puVar6 == (undefined4 *)0x0) goto LAB_000ecd80;
        }
        else {
          iVar2 = FUN_000e2b5c(puVar3,&DAT_0011447c);
          if (iVar2 == 0) {
            FUN_000e6f10("ERROR: Using `atos` is only supported on Darwin.\n");
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          iVar2 = FUN_000e2b5c(puVar3,"addr2line");
          if (iVar2 == 0) {
            if (1 < DAT_00189984) {
              FUN_000e6f10("Using addr2line at user-specified path: %s\n",pcVar4);
            }
            puVar6 = (undefined4 *)FUN_000dc2a8(&DAT_00589ffc,0x1c);
            puVar6[1] = 0;
            puVar6[2] = pcVar4;
            puVar6[3] = &DAT_00589ffc;
            puVar6[4] = 0;
            *puVar6 = &PTR_LAB_000ed2b4_1_0012d69c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_00187970 == 0) {
              DAT_00187970 = FUN_000e44b8();
            }
            if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000ed08c:
              FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
              FUN_000ed68c();
            }
            uVar7 = DAT_00187970 + 3 & -DAT_00187970;
            uVar5 = FUN_000e538c(uVar7,"InternalMmapVector");
            FUN_000e29fc(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_000e5414(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              uVar7 = puVar6[6];
              if (0x10 < uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",uVar7,uVar7,0,0x10,0);
              }
              if (DAT_00187970 == 0) {
                DAT_00187970 = FUN_000e44b8();
              }
              if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000ed08c;
              uVar7 = DAT_00187970 + 0x3f & -DAT_00187970;
LAB_000ecf78:
              uVar5 = FUN_000e538c(uVar7,"InternalMmapVector");
              FUN_000e29fc(uVar5,puVar6[4],puVar6[6] << 2);
              FUN_000e5414(puVar6[4],puVar6[5]);
              puVar6[4] = uVar5;
              puVar6[5] = uVar7;
            }
          }
          else {
            if (pcVar4 != (char *)0x0) {
              FUN_000e6f10("ERROR: External symbolizer path is set to \'%s\' which isn\'t a known symbolizer. Please set the path to the llvm-symbolizer binary or other known tool.\n"
                           ,pcVar4);
                    /* WARNING: Subroutine does not return */
              FUN_000ed68c();
            }
            pcVar4 = (char *)FUN_000e15cc("llvm-symbolizer");
            if (pcVar4 != (char *)0x0) {
              if (1 < DAT_00189984) {
                FUN_000e6f10("Using llvm-symbolizer found at: %s\n",pcVar4);
              }
              goto LAB_000ece82;
            }
            if ((DAT_001899b0 == '\0') || (iVar2 = FUN_000e15cc("addr2line"), iVar2 == 0))
            goto LAB_000ecd80;
            if (1 < DAT_00189984) {
              FUN_000e6f10("Using addr2line found at: %s\n",iVar2);
            }
            puVar6 = (undefined4 *)FUN_000dc2a8(&DAT_00589ffc,0x1c);
            puVar6[1] = 0;
            puVar6[4] = 0;
            puVar6[2] = iVar2;
            puVar6[3] = &DAT_00589ffc;
            *puVar6 = &PTR_LAB_000ed2b4_1_0012d69c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_00187970 == 0) {
              DAT_00187970 = FUN_000e44b8();
            }
            if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000ed08c;
            uVar7 = DAT_00187970 + 3 & -DAT_00187970;
            uVar5 = FUN_000e538c(uVar7,"InternalMmapVector");
            FUN_000e29fc(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_000e5414(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              if (0x10 < (uint)puVar6[6]) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",0,puVar6[6],0,0x10,0);
              }
              if (DAT_00187970 == 0) {
                DAT_00187970 = FUN_000e44b8();
              }
              if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000ed08c;
              uVar7 = DAT_00187970 + 0x3f & -DAT_00187970;
              goto LAB_000ecf78;
            }
          }
        }
        uVar5 = 1;
        puVar6[1] = 0;
        goto LAB_000ecd84;
      }
      if (1 < DAT_00189984) {
        FUN_000e6f10("Using libbacktrace symbolizer.\n");
      }
    }
    uVar5 = 1;
    puVar6[1] = 0;
  }
LAB_000ecd84:
  uVar1 = FUN_000dc2a8(&DAT_00589ffc,0x80);
  FUN_000eb9c4(uVar1,uVar5,puVar6,puVar6);
  return uVar1;
}
