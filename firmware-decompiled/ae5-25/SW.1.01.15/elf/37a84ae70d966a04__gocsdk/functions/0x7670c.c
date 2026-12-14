// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007670c
// 地址：0x7670c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007670c(int param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;

  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x28);
  if (0 < iVar4) {
    iVar8 = *(int *)(param_1 + 0x10);
    iVar7 = 0;
    do {
      if (iVar8 != 0) {
        puVar3 = *(undefined4 **)(iVar6 + iVar7 * 4);
        psVar2 = (short *)(*(int *)(iVar5 + iVar7 * 4) + -2);
        puVar1 = puVar3 + iVar8;
        do {
          psVar2 = psVar2 + 1;
          uVar9 = VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar9;
          puVar3 = puVar3 + 1;
        } while (puVar3 != puVar1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar4);
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}
