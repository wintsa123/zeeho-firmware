// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000132a4、FUN_000133a8，使用字符串 "options/print-tgid"，并访问全局量 DAT_00014028，根据条件分支处理。
// 名称：FUN_00013448
// 地址：0x13448
// 组件：atrace
// 反编译器：Ghidra 12.2

undefined4 FUN_00013448(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined *puVar4;

  iVar1 = FUN_000132a4("options/print-tgid");
  if (iVar1 == 0) {
    iVar1 = FUN_000132a4("options/record-tgid");
    if (iVar1 == 0) {
      return 1;
    }
    if (param_1 == 0) {
      puVar4 = &DAT_00014028;
    }
    else {
      puVar4 = &DAT_0001443b;
    }
    pcVar2 = "options/record-tgid";
  }
  else {
    if (param_1 == 0) {
      puVar4 = &DAT_00014028;
    }
    else {
      puVar4 = &DAT_0001443b;
    }
    pcVar2 = "options/print-tgid";
  }
  uVar3 = FUN_000133a8(pcVar2,puVar4);
  return uVar3;
}
