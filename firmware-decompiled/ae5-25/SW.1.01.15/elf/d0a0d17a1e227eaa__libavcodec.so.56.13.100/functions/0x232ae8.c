// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00232ae8
// 地址：0x232ae8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00232ae8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *(uint *)(param_1 + 0x1704);
  uVar7 = 0;
  iVar2 = *(int *)(param_1 + 0x170c) * 2 + 1;
  *(int *)(param_1 + 0x1710) = iVar2;
  iVar2 = FUN_003e7d00(iVar2 + uVar6 + -1);
  iVar3 = iVar2 + 1;
  *(int *)(param_1 + 0x1708) = iVar3;
  *(uint *)(param_1 + 0x1700) = 0;
  if (1 < iVar3) {
    uVar1 = 1;
    do {
      uVar7 = uVar1;
      uVar1 = uVar7 + 1;
    } while (1 << (uVar7 & 0xff) < iVar3);
    *(uint *)(param_1 + 0x1700) = uVar7;
  }
  iVar3 = 0x20 - LZCOUNT(uVar6 | 1);
  iVar2 = iVar2 + 0x21 >> 6;
  puVar4 = (undefined4 *)(param_1 + 0x1134);
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  *(int *)(param_1 + 0x16fc) = iVar3;
  if (iVar2 < 2) {
    iVar2 = 2;
  }
  if (iVar3 < 8) {
    iVar3 = iVar3 + 8;
  }
  else {
    iVar3 = iVar3 * 2;
  }
  piVar5 = (int *)(param_1 + 8);
  *(uint *)(param_1 + 0x16f4) = iVar3 * 2 - uVar7;
  do {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar2;
    puVar4 = puVar4 + 1;
    *puVar4 = 1;
  } while (piVar5 != (int *)(param_1 + 0x5c4));
  return;
}
