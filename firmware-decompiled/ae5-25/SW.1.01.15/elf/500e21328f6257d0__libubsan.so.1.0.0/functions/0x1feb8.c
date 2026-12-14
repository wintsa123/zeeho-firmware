// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020828、FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_0001feb8
// 地址：0x1feb8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001feb8(uint *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  char cVar9;
  char cVar10;
  char *local_48;
  uint local_44;
  uint local_3c;
  undefined4 *local_38 [2];
  int local_30;
  undefined1 local_2c;

  FUN_00020828();
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0002013e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar4 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar4,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  local_48 = pcVar1;
  local_3c = uVar4;
  if (uVar4 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0002013e;
    local_3c = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    local_48 = (char *)FUN_000221d0(local_3c,"InternalMmapVector",0);
    FUN_0001f840(local_48,pcVar1,0);
    FUN_00022258(pcVar1,uVar4);
  }
  uVar4 = 0;
  FUN_0001f8b0(local_48,0,0x1000);
  *local_48 = '\0';
  if ((((param_2 != 0) && (iVar2 = FUN_00020594(param_2,local_48,0xfff), iVar2 != 0)) &&
      (*local_48 != '\0')) && (param_1[0x90e] != 0)) {
    puVar8 = param_1 + 0x90f;
    do {
      if ((((char)puVar8[3] == '\0') && (puVar8[2] == 0)) &&
         (iVar2 = FUN_0001b16c(*puVar8,param_2), iVar2 != 0)) {
        uVar3 = FUN_0001f954(local_48);
        puVar8[2] = uVar3;
      }
      uVar4 = uVar4 + 1;
      puVar8 = puVar8 + 4;
    } while (uVar4 < param_1[0x90e]);
  }
  local_2c = 0;
  FUN_00021e90(local_38);
  if (param_1[0x90e] != 0) {
    puVar8 = param_1 + 0x90f;
    local_44 = 0;
    do {
      puVar7 = local_38[0] + local_30 * 0xc;
      if (local_38[0] != puVar7) {
        cVar10 = '\0';
        puVar6 = local_38[0];
        do {
          cVar9 = cVar10;
          for (piVar5 = (int *)puVar6[10]; cVar10 = cVar9, piVar5 != (int *)0x0;
              piVar5 = (int *)*piVar5) {
            cVar10 = *(char *)(piVar5 + 3);
            if ((cVar10 != '\0') &&
               ((iVar2 = FUN_0001b16c(*puVar8,*puVar6), iVar2 != 0 ||
                ((puVar8[2] != 0 && (iVar2 = FUN_0001f9a0(puVar8[2],*puVar6), iVar2 == 0)))))) {
              if (cVar9 != '\0') {
                FUN_00023d54("%s: called_from_lib suppression \'%s\' is matched against 2 libraries: \'%s\' and \'%s\'\n"
                             ,DAT_00055380,param_1[local_44 * 4 + 0x90f],
                             param_1[local_44 * 4 + 0x910],*puVar6);
                    /* WARNING: Subroutine does not return */
                FUN_0002a4d0();
              }
              cVar9 = (char)puVar8[3];
              if (cVar9 == '\0') {
                if (DAT_000c2a84 != 0) {
                  FUN_00023d54("Matched called_from_lib suppression \'%s\' against library \'%s\'\n"
                               ,*puVar8,*puVar6);
                }
                *(undefined1 *)(puVar8 + 3) = 1;
                uVar4 = FUN_0001f954(*puVar6);
                uVar3 = *param_1;
                puVar8[1] = uVar4;
                if (0x7f < uVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                               ,0x52,
                               "((idx)) < (((sizeof(ignored_code_ranges_)/sizeof((ignored_code_ranges_)[0]))))"
                               ,0,uVar3,0,0x80,0);
                }
                param_1[uVar3 * 2 + 1] = piVar5[1];
                param_1[uVar3 * 2 + 2] = piVar5[2];
                DataMemoryBarrier(0x1b);
                *param_1 = uVar3 + 1;
                break;
              }
            }
          }
          if (puVar7 == puVar6 + 0xc) goto LAB_00020022;
          puVar6 = puVar6 + 0xc;
        } while( true );
      }
      cVar10 = '\0';
LAB_00020022:
      if (cVar10 == '\0' && (char)puVar8[3] == '\x01') {
        FUN_00023d54("%s: library \'%s\' that was matched against called_from_lib suppression \'%s\' is unloaded\n"
                     ,DAT_00055380,param_1[local_44 * 4 + 0x910],param_1[local_44 * 4 + 0x90f]);
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      puVar8 = puVar8 + 4;
      local_44 = local_44 + 1;
    } while (local_44 < param_1[0x90e]);
  }
  if ((char)param_1[0x190f] != '\0') {
    puVar6 = local_38[0] + local_30 * 0xc;
    puVar7 = local_38[0];
    if (puVar6 == local_38[0]) goto LAB_00020090;
    do {
      if ((*(char *)(puVar7 + 8) != '\0') && (piVar5 = (int *)puVar7[10], piVar5 != (int *)0x0)) {
LAB_0002017c:
        if ((char)piVar5[3] != '\0') {
          uVar4 = 0;
          DataMemoryBarrier(0x1b);
          if (param_1[0x101] != 0) {
            do {
              if ((param_1[uVar4 * 2 + 0x102] <= (uint)piVar5[1]) &&
                 ((uint)piVar5[1] < param_1[uVar4 * 2 + 0x103])) {
                DataMemoryBarrier(0x1b);
                if (param_1[0x101] != 0) {
                  uVar4 = 0;
                  goto LAB_000201bc;
                }
                break;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != param_1[0x101]);
          }
          goto LAB_000201d2;
        }
        goto LAB_00020206;
      }
LAB_00020070:
      puVar7 = puVar7 + 0xc;
    } while (puVar7 != puVar6);
  }
  for (puVar7 = local_38[0]; puVar7 != local_38[0] + local_30 * 0xc; puVar7 = puVar7 + 0xc) {
    FUN_0001afa4(puVar7);
  }
LAB_00020090:
  FUN_00022258(local_48,local_3c);
  FUN_00020898(param_1 + 0x902);
  return;
  while (uVar4 = uVar4 + 1, uVar4 != param_1[0x101]) {
LAB_000201bc:
    if ((param_1[uVar4 * 2 + 0x102] <= piVar5[2] - 1U) &&
       (piVar5[2] - 1U < param_1[uVar4 * 2 + 0x103])) goto LAB_00020206;
  }
LAB_000201d2:
  if (DAT_000c2a84 != 0) {
    FUN_00023d54("Adding instrumented range %p-%p from library \'%s\'\n",piVar5[1],piVar5[2],*puVar7
                );
  }
  uVar4 = param_1[0x101];
  if (0x3ff < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                 ,0x6f,
                 "((idx)) < (((sizeof(instrumented_code_ranges_)/sizeof((instrumented_code_ranges_)[0]))))"
                 ,0,uVar4,0,0x400,0);
  }
  param_1[uVar4 * 2 + 0x102] = piVar5[1];
  param_1[uVar4 * 2 + 0x103] = piVar5[2];
  DataMemoryBarrier(0x1b);
  param_1[0x101] = uVar4 + 1;
LAB_00020206:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto LAB_00020070;
  goto LAB_0002017c;
}
