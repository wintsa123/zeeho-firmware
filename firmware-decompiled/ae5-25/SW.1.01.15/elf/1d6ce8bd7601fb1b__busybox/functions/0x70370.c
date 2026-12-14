// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000974ee、FUN_00098612、FUN_00090396、FUN_000976ac，使用字符串 "error"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00070370
// 地址：0x70370
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00070370(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  int local_24;
  int local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 local_14;

  piVar1 = DAT_000d9a80;
  FUN_000974ac(&LAB_000b72d6,DAT_000d9a80[9],DAT_000d9a80[7],param_1);
  local_24 = piVar1[9];
  iVar5 = piVar1[1];
  local_20 = piVar1[7];
  bVar7 = iVar5 != -1;
  local_18 = piVar1[10];
  if (bVar7) {
    iVar5 = iVar5 * 5;
  }
  local_14 = 0;
  if (bVar7) {
    pcVar6 = &LAB_000b8570 + iVar5;
  }
  else {
    pcVar6 = "error";
  }
  uStack_1c = param_1;
  uVar2 = FUN_000974ee("%s=%s",&LAB_000b72ea_1,pcVar6);
  FUN_00098612();
  if (*piVar1 == -1) {
    pcVar6 = "error";
  }
  else {
    pcVar6 = &LAB_000b8570 + *piVar1 * 5;
  }
  uVar3 = FUN_000974ee("%s=%s",&LAB_000b72fc,pcVar6);
  FUN_00098612();
  uVar4 = FUN_00090396(&local_24);
  FUN_000976ac(uVar2);
  FUN_000976ac(uVar3);
  FUN_000974ac("exit code: %d",uVar4 & 0xff);
  if ((DAT_000d9a98 & 0x80) != 0) {
    uVar4 = 0;
  }
  return uVar4;
}
