// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ccacc、FUN_001cc970，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cd8d8
// 地址：0x1cd8d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001cd8d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  char *pcVar8;
  uint unaff_r9;
  undefined4 *puVar9;
  char *unaff_r10;
  char *pcVar10;
  uint *unaff_r11;

  puVar7 = *(uint **)(param_1 + 0xa1c);
  if (puVar7 == (uint *)0x0) {
    *(undefined4 *)(param_1 + 0x70c) = 0;
    *(undefined4 *)(param_1 + 0x648) = 0;
    return 0;
  }
  piVar6 = (int *)(param_1 + 0xda4);
  piVar5 = (int *)(param_1 + 0x16a4);
  piVar3 = piVar6;
  do {
    piVar4 = piVar3 + 0x12;
    if (*(int **)(param_1 + 0xda0) != piVar3) {
      *(byte *)((int)piVar3 + 0x46) = *(byte *)((int)piVar3 + 0x46) & 0xf9;
    }
    piVar3 = piVar4;
  } while (piVar5 != piVar4);
  uVar2 = puVar7[1];
  *(undefined4 *)(param_1 + 0x648) = 0;
  *(undefined4 *)(param_1 + 0x70c) = 0;
  if (0 < (int)uVar2) {
    unaff_r11 = puVar7 + 1;
    unaff_r10 = (char *)((int)puVar7 + 0x87);
    unaff_r9 = 0;
  }
  *(undefined4 *)(param_1 + 2000) = 0;
  *(undefined4 *)(param_1 + 0x894) = 0;
  *(undefined4 *)(param_1 + 0x958) = 0;
  if (0 < (int)uVar2) {
    do {
      unaff_r10 = unaff_r10 + 1;
      iVar1 = 0x188;
      unaff_r11 = unaff_r11 + 1;
      if (*unaff_r10 != '\0') {
        if (unaff_r9 < *puVar7) {
          iVar1 = 0;
        }
        else {
          iVar1 = 0xc4;
        }
      }
      unaff_r9 = unaff_r9 + 1;
      iVar1 = FUN_001ccacc(param_1,iVar1 + param_1 + 0x588,*piVar5 + *unaff_r11,2,param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
    } while ((int)unaff_r9 < (int)puVar7[1]);
  }
  puVar9 = (undefined4 *)(param_1 + 0xa1c);
  pcVar8 = (char *)(param_1 + 0xa9f);
  if (*(char *)(param_1 + 0xac0) != '\0') {
    do {
      puVar9 = puVar9 + 1;
      if (pcVar8[1] == '\0') {
        iVar1 = 0x310;
      }
      else {
        iVar1 = 0x24c;
      }
      pcVar10 = pcVar8 + (-0xa9e - param_1);
      iVar1 = FUN_001ccacc(param_1,iVar1 + param_1 + 0x588,*puVar9,4,param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      pcVar8 = pcVar8 + 1;
    } while ((int)pcVar10 < (int)(uint)*(byte *)(param_1 + 0xac0));
  }
  do {
    piVar3 = piVar6 + 0x12;
    FUN_001cc970(param_1,piVar6,0);
    piVar6 = piVar3;
  } while (piVar5 != piVar3);
  return 0;
}
