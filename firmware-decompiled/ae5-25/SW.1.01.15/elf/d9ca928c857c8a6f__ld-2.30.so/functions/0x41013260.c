// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData、UnsignedSaturate、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41013260
// 地址：0x41013260
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41013260(char *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  iVar10 = 0xf - ((uint)param_1 & 7);
  if (*param_1 == param_2) {
    return param_1;
  }
  do {
    pcVar5 = param_1;
    param_1 = pcVar5 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0 && *param_1 != param_2);
  if (*param_1 == param_2) {
    return param_1;
  }
  uVar9 = *(uint *)(pcVar5 + 2);
  uVar11 = *(uint *)(pcVar5 + 6);
  HintPreloadData(pcVar5 + 0x4a);
  uVar8 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  puVar6 = (uint *)(pcVar5 + 10);
  while( true ) {
    uVar9 = uVar9 ^ uVar8;
    uVar11 = uVar11 ^ uVar8;
    uVar1 = UnsignedSaturate(1 - (uVar9 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar9 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar9 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar9 >> 0x18),8);
    uVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar1 = UnsignedSaturate(1 - (uVar11 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar11 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar11 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar11 >> 0x18),8);
    HintPreloadData(puVar6 + 0x20);
    uVar11 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1))) | uVar9;
    if (uVar11 != 0) break;
    uVar9 = *puVar6;
    uVar11 = puVar6[1];
    puVar6 = puVar6 + 2;
  }
  puVar7 = puVar6 + -1;
  if (uVar9 != 0) {
    puVar7 = puVar6 + -2;
    uVar11 = uVar9;
  }
  return (char *)((int)puVar7 +
                 ((uint)LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) >> 3));
}
