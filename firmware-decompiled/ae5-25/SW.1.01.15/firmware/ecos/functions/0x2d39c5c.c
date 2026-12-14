// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d10ba6、FUN_ram_02d3a4c6、FUN_ram_02d39d8a、FUN_ram_02d3a742，使用字符串 "assertion failed: inLen >= S->Fs_in_kHz"，并访问全局量 LAB_ram_02d39ca6，根据条件分支处理。
// 名称：FUN_ram_02d39c5c
// 地址：0x2d39c5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d39c5c(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int extraout_a2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  iVar3 = *(int *)(param_1 + 0x11c);
  if (param_4 < iVar3) {
    pcVar1 = "assertion failed: inLen >= S->Fs_in_kHz";
    uVar2 = 0xb8;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x124);
    if (iVar5 <= iVar3) goto LAB_ram_02d39ca6;
    pcVar1 = "assertion failed: S->inputDelay <= S->Fs_in_kHz";
    uVar2 = 0xba;
  }
  uVar6 = FUN_ram_02d31168(pcVar1,"silk/resampler.c",uVar2);
  param_2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  param_3 = extraout_a2;
LAB_ram_02d39ca6:
  iVar4 = (iVar3 - iVar5) * 2;
  FUN_ram_02d10ba6(param_1 + (iVar5 + 0x54) * 2,param_3,iVar4);
  iVar3 = *(int *)(param_1 + 0x108);
  iVar5 = param_1 + 0xa8;
  iVar4 = iVar4 + param_3;
  if (iVar3 == 2) {
    FUN_ram_02d3a4c6(param_1,param_2,iVar5,*(undefined4 *)(param_1 + 0x11c));
    FUN_ram_02d3a4c6(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,iVar4,
                     param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar3 == 3) {
    FUN_ram_02d39d8a(param_1,param_2,iVar5,*(undefined4 *)(param_1 + 0x11c));
    FUN_ram_02d39d8a(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,iVar4,
                     param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar3 == 1) {
    FUN_ram_02d3a742(param_1,param_2,iVar5,*(undefined4 *)(param_1 + 0x11c));
    FUN_ram_02d3a742(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,iVar4,
                     param_4 - *(int *)(param_1 + 0x11c));
  }
  else {
    FUN_ram_02d10ba6(param_2,iVar5,*(int *)(param_1 + 0x11c) << 1);
    FUN_ram_02d10ba6(param_2 + *(int *)(param_1 + 0x120) * 2,iVar4,
                     (param_4 - *(int *)(param_1 + 0x11c)) * 2);
  }
  FUN_ram_02d10ba6(iVar5,param_3 + (param_4 - *(int *)(param_1 + 0x124)) * 2,
                   *(int *)(param_1 + 0x124) << 1);
  return 0;
}
