// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0005528c、FUN_0009c042、FUN_00055424、FUN_0008b864，使用字符串 "OPTIND=1"，并访问全局量 DAT_000d9ae8，根据条件分支处理。
// 名称：FUN_0004e5a4
// 地址：0x4e5a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e5a4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_200;
  int iStack_1fc;
  int local_1a0;
  int iStack_19c;
  int local_198;
  int iStack_194;
  undefined1 auStack_157 [31];
  int local_138;
  int iStack_134;

  DAT_000d9ae8 = FUN_00097610(0x400);
  DAT_000d9ad8 = 1;
  DAT_000d9aec = DAT_000d9ae8;
  *(undefined1 *)(DAT_000d9a5c + 0x5c) = 1;
  FUN_0005528c(0x11);
  FUN_0009c042(1,0);
  iVar6 = DAT_000d9ac8;
  *(undefined **)(DAT_000d9ac8 + 0xe0) = &DAT_000b05d2;
  puVar5 = (undefined4 *)(iVar6 + 0xb8);
  do {
    puVar1 = (undefined4 *)FUN_00055424(puVar5[2]);
    *puVar5 = *puVar1;
    *puVar1 = puVar5;
    puVar5 = puVar5 + 4;
  } while (puVar5 != (undefined4 *)(iVar6 + 0x148));
  piVar7 = DAT_000d9db4;
  while (piVar7 != (int *)0x0) {
    piVar8 = piVar7 + 1;
    iVar6 = *piVar7;
    if (iVar6 == 0) break;
    iVar4 = FUN_0008b864(iVar6,0x3d);
    piVar7 = piVar8;
    if (iVar4 != 0) {
      FUN_0005640c(iVar6,9);
    }
  }
  FUN_0005640c("OPTIND=1",8);
  FUN_0009ece8();
  uVar2 = FUN_0008074c();
  FUN_000955e2(&DAT_000b214e,uVar2);
  iVar6 = FUN_00055ae0("SHLVL");
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = FUN_0009d462();
    iVar6 = iVar6 + 1;
  }
  uVar2 = FUN_0008074c(iVar6);
  FUN_00056538("SHLVL",uVar2,1);
  iVar6 = FUN_00055ae0("HOSTNAME");
  if (iVar6 == 0) {
    FUN_00098c02(&local_198);
    FUN_000955e2("HOSTNAME",auStack_157);
  }
  pcVar3 = (char *)FUN_00055ae0(&DAT_000b1140);
  if ((pcVar3 != (char *)0x0) &&
     ((((*pcVar3 != '/' || (iVar6 = FUN_0009c2f6(pcVar3,&local_200), iVar6 != 0)) ||
       (iVar6 = FUN_0009c2f6(&LAB_000ac7e8_1,&local_198), iVar6 != 0)) ||
      ((iStack_1fc != iStack_194 || local_200 != local_198 ||
       (iStack_19c != iStack_134 || local_1a0 != local_138)))))) {
    pcVar3 = (char *)0x0;
  }
  FUN_000565c4(pcVar3,0);
  return;
}
