// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000911d4、FUN_0001c508，使用字符串 "-Rvcf"，并访问全局量 LAB_00035082，根据条件分支处理。
// 名称：FUN_00035058
// 地址：0x35058
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00035058(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  puVar5 = param_2;
  do {
    puVar5 = puVar5 + 1;
    pcVar2 = (char *)*puVar5;
    if (pcVar2 == (char *)0x0) goto LAB_00035082;
    if (*pcVar2 != '-') {
      pcVar2 = (char *)0x0;
      goto LAB_00035082;
    }
  } while ((pcVar2[1] == '\0') || (iVar1 = FUN_0008b864("-Rvcf"), iVar1 != 0));
  *pcVar2 = 'a';
LAB_00035082:
  FUN_000911d4(param_2,"^Rvcf");
  iVar1 = DAT_000d91f4;
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '-';
  }
  uVar6 = param_2[iVar1];
  uVar4 = 0;
  piVar3 = param_2 + iVar1 + 1;
  do {
    iVar1 = FUN_0001c508(*piVar3,DAT_000d9a98 & 1,&LAB_00032cd4_1,&LAB_00032cd4_1,uVar6,0,param_3);
    piVar3 = piVar3 + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
  } while (*piVar3 != 0);
  return uVar4;
}
