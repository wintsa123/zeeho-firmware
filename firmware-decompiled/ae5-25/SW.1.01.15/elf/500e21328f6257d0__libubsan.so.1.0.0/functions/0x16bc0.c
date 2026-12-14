// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "implicit conversion from type %0 of value %1 …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016bc0
// 地址：0x16bc0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016bc0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  short *psVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int iStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *pcStack_f0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  piVar9 = param_1 + 2;
  do {
    ExclusiveAccess(piVar9);
    iVar14 = *piVar9;
    bVar2 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar2);
  *piVar9 = -1;
  DataMemoryBarrier(0x1b);
  uVar15 = *param_1;
  uVar6 = param_1[1];
  psVar10 = (short *)param_1[3];
  psVar11 = (short *)param_1[4];
  if (*psVar10 == 0) {
    uVar4 = psVar10[1] & 1;
  }
  else {
    uVar4 = 0;
  }
  if (*psVar11 == 0) {
    uVar5 = psVar11[1] & 1;
  }
  else {
    uVar5 = 0;
  }
  cVar1 = *(char *)(param_1 + 5);
  if (cVar1 == '\x01') {
    uVar12 = 10;
  }
  else if (cVar1 == '\x02') {
    uVar12 = 0xb;
  }
  else if (cVar1 == '\0') {
    if (uVar5 == 0 && uVar4 == 0) {
      uVar12 = 10;
    }
    else {
      uVar12 = 0xb;
    }
  }
  else {
    uVar12 = 0;
  }
  if (((param_2 & 0xff) == 0) &&
     ((iVar14 == -1 || (iVar3 = FUN_00015694(uVar12,param_3,uVar15), iVar3 != 0)))) {
    return;
  }
  local_110 = 1;
  local_10c = uVar15;
  local_108 = uVar6;
  iStack_104 = iVar14;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar15,uVar6,iVar14,local_100,uStack_fc,uVar12)
  ;
  local_110 = 1;
  pcStack_f0 =
  "implicit conversion from type %0 of value %1 (%2-bit, %3signed) to type %4 changed the value to %5 (%6-bit, %7signed)"
  ;
  local_f8 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_10c = uVar15;
  local_108 = uVar6;
  iStack_104 = iVar14;
  local_f4 = uVar12;
  FUN_00014b14(&local_110,psVar10);
  iVar14 = FUN_00014b5c();
  if (*psVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                 ,0x7b,"((isIntegerTy())) != (0)");
  }
  iVar3 = *(int *)(iVar14 + 0xa8);
  iVar7 = 1 << ((int)(uint)(ushort)psVar10[1] >> 1 & 0xffU);
  if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar7,0,0);
  }
  iVar16 = iVar3 * 0x10 + 0x28;
  *(int *)(iVar14 + 0xa8) = iVar3 + 1;
  iVar13 = iVar14 + iVar16;
  *(undefined4 *)(iVar14 + iVar16) = 2;
  *(int *)(iVar13 + 8) = iVar7;
  *(undefined4 *)(iVar13 + 0xc) = 0;
  if (uVar4 == 0) {
    pcVar8 = "un";
  }
  else {
    pcVar8 = "";
  }
  if (iVar3 + 1 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",pcVar8,0,0);
  }
  iVar7 = iVar3 * 0x10 + 0x38;
  *(int *)(iVar14 + 0xa8) = iVar3 + 2;
  *(undefined4 *)(iVar14 + iVar7) = 0;
  *(char **)(iVar14 + iVar7 + 8) = pcVar8;
  FUN_00014b14(iVar14,psVar11);
  iVar14 = FUN_00014b5c();
  if (*psVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                 ,0x7b,"((isIntegerTy())) != (0)",iVar14,0,0);
  }
  uVar4 = psVar11[1];
  iVar3 = *(int *)(iVar14 + 0xa8);
  if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar14,0,0);
  }
  iVar13 = iVar3 * 0x10 + 0x28;
  *(int *)(iVar14 + 0xa8) = iVar3 + 1;
  iVar7 = iVar14 + iVar13;
  *(undefined4 *)(iVar14 + iVar13) = 2;
  *(int *)(iVar7 + 8) = 1 << ((int)(uint)uVar4 >> 1 & 0xffU);
  *(undefined4 *)(iVar7 + 0xc) = 0;
  if (uVar5 == 0) {
    pcVar8 = "un";
  }
  else {
    pcVar8 = "";
  }
  if (iVar3 + 1 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar14,0,0);
  }
  iVar7 = iVar3 * 0x10 + 0x38;
  *(int *)(iVar14 + 0xa8) = iVar3 + 2;
  *(undefined4 *)(iVar14 + iVar7) = 0;
  *(char **)(iVar14 + iVar7 + 8) = pcVar8;
  FUN_00014c98(&local_110);
  FUN_000154f0(auStack_13c);
  return;
}
