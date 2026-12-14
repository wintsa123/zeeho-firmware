// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00034170、FUN_00031012、FUN_0002c12c，使用字符串 "UpdateAllSRVRecords %d"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002cea0
// 地址：0x2cea0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002cea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  *(undefined4 *)(param_1 + 0x2190) = 0;
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"UpdateAllSRVRecords %d",*(undefined1 *)(param_1 + 0x279),DAT_0007ad18,param_4);
  }
  iVar1 = *(int *)(param_1 + 0x2170);
  if (iVar1 != 0) {
    uVar2 = FUN_00034170(iVar1 + 4,*(int *)(iVar1 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"UpdateAllSRVRecords ERROR m->CurrentRecord already set %s",uVar2);
  }
  *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
  while (puVar3 = *(undefined4 **)(param_1 + 0x2170), puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x2170) = *puVar3;
    if ((((puVar3[7] == 0) && (*(char *)((int)puVar3 + 0x4a) == '\0')) &&
        (iVar1 = FUN_00031012(puVar3[8]), iVar1 == 0)) && (*(short *)((int)puVar3 + 6) == 0x21)) {
      FUN_0002c12c(param_1,puVar3);
    }
  }
  return;
}
