// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c138、strlen、FUN_00020e90、FUN_00046470，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001ef58
// 地址：0x1ef58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_0001ef58(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte bVar5;
  char *pcVar7;
  char *pcVar6;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar2 = FUN_0002c138();
  if (iVar2 != 0) {
    return 0;
  }
  sVar3 = strlen(param_1);
  iVar2 = FUN_00020e90(param_1,0x2e,sVar3);
  pcVar4 = param_1;
  if ((iVar2 != 0) && (iVar2 = FUN_00020e90(param_1,0x2e,iVar2 - (int)param_1), iVar2 != 0)) {
    pcVar4 = (char *)(iVar2 + 1);
    sVar3 = sVar3 - ((int)pcVar4 - (int)param_1);
  }
  if (pcVar4 + sVar3 <= pcVar4) {
    return 5;
  }
  bVar5 = 5;
  pcVar7 = pcVar4;
  do {
    pcVar6 = pcVar7 + 1;
    bVar1 = FUN_00046470(*pcVar7);
    bVar5 = bVar1 ^ bVar5 * '!';
    pcVar7 = pcVar6;
  } while (pcVar4 + sVar3 != pcVar6);
  return bVar5;
}
