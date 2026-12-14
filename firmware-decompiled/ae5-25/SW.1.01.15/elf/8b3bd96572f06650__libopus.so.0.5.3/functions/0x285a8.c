// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003bc30、LAB_000285de，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000285a8
// 地址：0x285a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000285a8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_4 == 8) {
    if (param_5 == 4) {
      iVar9 = 0xb;
      puVar5 = &DAT_0003bc30;
      goto LAB_000285de;
    }
    iVar9 = 3;
    puVar5 = &DAT_0003bc78;
  }
  else {
    if (param_5 == 4) {
      iVar9 = 0x22;
      puVar5 = &DAT_0003bba8;
      goto LAB_000285de;
    }
    iVar9 = 0xc;
    puVar5 = &DAT_0003bc60;
  }
  if (param_5 < 1) {
    return;
  }
LAB_000285de:
  iVar8 = (short)param_4 * 2;
  iVar7 = (short)param_4 * 0x12;
  pcVar2 = puVar5 + param_2;
  piVar6 = (int *)(param_3 + -4);
  iVar3 = 0;
  do {
    while (iVar4 = (int)*pcVar2 + param_1 + iVar8, iVar8 <= iVar7) {
      iVar1 = iVar7;
      if (iVar7 < iVar4) goto LAB_000285f4;
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + iVar9;
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar4;
      if (param_5 <= iVar3) {
        return;
      }
    }
    iVar1 = iVar8;
    if ((iVar4 <= iVar8) && (iVar1 = iVar4, iVar4 < iVar7)) {
      iVar1 = iVar7;
    }
LAB_000285f4:
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + iVar9;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar1;
    if (param_5 <= iVar3) {
      return;
    }
  } while( true );
}
