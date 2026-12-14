// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f7b4、FUN_00023e7c、FUN_0002a528、IsOneOf、FUN_00023e58，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024464
// 地址：0x24464
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00024464(int *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;

  pcVar2 = (char *)param_1[3];
  pcVar6 = (char *)(param_1[2] + *param_1);
  if (pcVar6 <= pcVar2) {
    return 0;
  }
  piVar8 = param_1 + 3;
  pcVar2 = (char *)FUN_0001f7b4(pcVar2,10,(int)pcVar6 - (int)pcVar2);
  uVar3 = FUN_00023e7c(piVar8);
  pcVar5 = (char *)param_1[3];
  if (pcVar2 == (char *)0x0) {
    pcVar2 = pcVar6;
  }
  *param_2 = uVar3;
  param_1[3] = (int)(pcVar5 + 1);
  cVar1 = *pcVar5;
  if (cVar1 != '-') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x28,"((*data_.current++)) == ((\'-\'))",0,cVar1,0,0x2d,0);
  }
  uVar3 = FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_2[1] = uVar3;
  param_1[3] = (int)(pcVar6 + 1);
  if (*pcVar6 != ' ') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2a,"((*data_.current++)) == ((\' \'))",pcVar6,*pcVar6,0,0x20,0);
  }
  if (pcVar6[1] != '-' && pcVar6[1] != 'r') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2b,"((IsOneOf(*data_.current, \'-\', \'r\'))) != (0)",pcVar6,0,0);
  }
  param_2[5] = 0;
  param_1[3] = (int)(pcVar6 + 2);
  if (pcVar6[1] == 'r') {
    param_2[5] = 1;
  }
  if (pcVar6[2] != '-' && pcVar6[2] != 'w') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2e,"((IsOneOf(*data_.current, \'-\', \'w\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 3);
  if (pcVar6[2] == 'w') {
    param_2[5] = param_2[5] | 2;
  }
  if (pcVar6[3] != 'x' && pcVar6[3] != '-') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x30,"((IsOneOf(*data_.current, \'-\', \'x\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 4);
  if (pcVar6[3] == 'x') {
    param_2[5] = param_2[5] | 4;
  }
  if (pcVar6[4] != 'p' && pcVar6[4] != 's') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x32,"((IsOneOf(*data_.current, \'s\', \'p\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 5);
  if (pcVar6[4] == 's') {
    param_2[5] = param_2[5] | 8;
  }
  param_1[3] = (int)(pcVar6 + 6);
  if (pcVar6[5] != ' ') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x34,"((*data_.current++)) == ((\' \'))",0,pcVar6[5],0,0x20,0);
  }
  uVar3 = FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_2[2] = uVar3;
  param_1[3] = (int)(pcVar6 + 1);
  cVar1 = *pcVar6;
  if (cVar1 != ' ') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x36,"((*data_.current++)) == ((\' \'))",0,cVar1,0,0x20,0);
  }
  FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_1[3] = (int)(pcVar6 + 1);
  cVar1 = *pcVar6;
  if (cVar1 != ':') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x38,"((*data_.current++)) == ((\':\'))",0,cVar1,0,0x3a,0);
  }
  FUN_00023e7c(piVar8);
  pcVar5 = (char *)param_1[3];
  pcVar6 = pcVar5 + 1;
  param_1[3] = (int)pcVar6;
  cVar1 = *pcVar5;
  if (cVar1 != ' ') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x3a,"((*data_.current++)) == ((\' \'))",0,cVar1,0,0x20,0);
  }
  while( true ) {
    iVar4 = FUN_00023e58(*pcVar6);
    pcVar6 = (char *)param_1[3];
    if (iVar4 == 0) break;
    pcVar6 = pcVar6 + 1;
    param_1[3] = (int)pcVar6;
  }
  if (pcVar6 < pcVar2) {
    do {
      pcVar5 = pcVar6 + 1;
      if (*pcVar6 != ' ') break;
      param_1[3] = (int)pcVar5;
      pcVar6 = pcVar5;
    } while (pcVar2 != pcVar5);
  }
  if (param_2[3] != 0) {
    uVar7 = param_2[4] - 1;
    if ((uint)((int)pcVar2 - (int)pcVar6) <= param_2[4] - 1) {
      uVar7 = (int)pcVar2 - (int)pcVar6;
    }
    FUN_0001fb7c(param_2[3],pcVar6,uVar7);
    *(undefined1 *)(param_2[3] + uVar7) = 0;
  }
  param_1[3] = (int)(pcVar2 + 1);
  return 1;
}
