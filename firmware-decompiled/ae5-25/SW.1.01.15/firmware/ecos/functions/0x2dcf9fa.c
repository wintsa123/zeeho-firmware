// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dcfa24、LAB_ram_02dcfa5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcf9fa
// 地址：0x2dcf9fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf9fa(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;

  if (param_6 == 0) {
    pcVar6 = FUN_ram_02dcf5be;
  }
  else {
    pcVar6 = FUN_ram_02dcf5d8;
  }
  if (param_1 == 1) {
    iVar3 = 0;
    iVar4 = 0;
LAB_ram_02dcfa24:
    if ((iVar4 < param_3) || (iVar3 < param_3)) {
      piVar1 = (int *)(param_2 + iVar4 * 4);
      do {
        piVar5 = piVar1;
        if (param_3 <= iVar4) goto LAB_ram_02dcfa5a;
        iVar4 = iVar4 + 1;
        piVar1 = piVar5 + 1;
      } while (((*(byte *)*piVar5 & 1) == 0) ||
              (iVar2 = (*pcVar6)(*(undefined4 *)((byte *)*piVar5 + 0x24)), iVar2 == 0));
      iVar2 = *param_5;
      *(undefined4 *)(param_4 + iVar2 * 4) = *(undefined4 *)(*piVar5 + 0x24);
      *param_5 = iVar2 + 1;
LAB_ram_02dcfa5a:
      piVar1 = (int *)(param_2 + iVar3 * 4);
      do {
        piVar5 = piVar1;
        if (param_3 <= iVar3) goto LAB_ram_02dcfa24;
        iVar3 = iVar3 + 1;
        piVar1 = piVar5 + 1;
      } while (((*(byte *)*piVar5 >> 1 & 1) == 0) ||
              (iVar2 = (*pcVar6)(*(undefined4 *)((byte *)*piVar5 + 0x28)), iVar2 == 0));
      iVar2 = *param_5;
      *(undefined4 *)(param_4 + iVar2 * 4) = *(undefined4 *)(*piVar5 + 0x28);
      *param_5 = iVar2 + 1;
      goto LAB_ram_02dcfa24;
    }
  }
  else {
    if (param_1 != 2) {
      return;
    }
    iVar3 = 0;
    iVar4 = 0;
LAB_ram_02dcfa94:
    if ((iVar4 < param_3) || (iVar3 < param_3)) {
      piVar1 = (int *)(param_2 + iVar3 * 4);
      do {
        piVar5 = piVar1;
        if (param_3 <= iVar3) goto LAB_ram_02dcfaca;
        iVar3 = iVar3 + 1;
        piVar1 = piVar5 + 1;
      } while (((*(byte *)*piVar5 >> 1 & 1) == 0) ||
              (iVar2 = (*pcVar6)(*(undefined4 *)((byte *)*piVar5 + 0x28)), iVar2 == 0));
      iVar2 = *param_5;
      *(undefined4 *)(param_4 + iVar2 * 4) = *(undefined4 *)(*piVar5 + 0x28);
      *param_5 = iVar2 + 1;
LAB_ram_02dcfaca:
      piVar1 = (int *)(param_2 + iVar4 * 4);
      do {
        piVar5 = piVar1;
        if (param_3 <= iVar4) goto LAB_ram_02dcfa94;
        iVar4 = iVar4 + 1;
        piVar1 = piVar5 + 1;
      } while (((*(byte *)*piVar5 & 1) == 0) ||
              (iVar2 = (*pcVar6)(*(undefined4 *)((byte *)*piVar5 + 0x24)), iVar2 == 0));
      iVar2 = *param_5;
      *(undefined4 *)(param_4 + iVar2 * 4) = *(undefined4 *)(*piVar5 + 0x24);
      *param_5 = iVar2 + 1;
      goto LAB_ram_02dcfa94;
    }
  }
  return;
}
