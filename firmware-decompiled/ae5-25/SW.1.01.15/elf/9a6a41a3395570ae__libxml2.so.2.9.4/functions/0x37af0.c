// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035ac8、FUN_00035904、xmlParserInputGrow、xmlPopInput，使用字符串 "Huge input lookup"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037af0
// 地址：0x37af0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00037af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;

  piVar3 = *(int **)(param_1 + 0x24);
  uVar2 = piVar3[4] - piVar3[3];
  if (uVar2 < 0x989681) {
    uVar2 = piVar3[5] - piVar3[4];
  }
  if ((((10000000 < uVar2) && (*piVar3 != 0)) && (*(code **)(*piVar3 + 4) != xmlNop)) &&
     (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
    FUN_00035ac8(param_1,1,"Huge input lookup");
    FUN_00035904(param_1);
    return;
  }
  xmlParserInputGrow(piVar3,0xfa);
  iVar1 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar1 + 0x10);
  if ((*(char **)(iVar1 + 0x14) < pcVar4) || (pcVar4 < *(char **)(iVar1 + 0xc))) {
    FUN_00035904(param_1);
    FUN_00035ac8(param_1,1,"cur index out of bound",param_4);
    return;
  }
  if (((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) ||
     (iVar1 = xmlParserInputGrow(iVar1,0xfa), 0 < iVar1)) {
    return;
  }
  xmlPopInput(param_1);
  return;
}
