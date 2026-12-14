// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fc80
// 地址：0x7fc80
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007fc80(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;

  uVar4 = (uint)*(byte *)(param_1 + 0x21);
  puVar6 = (undefined4 *)(param_1 + param_2 * 0x20 + 0x34);
  if (uVar4 == 0) {
    iVar9 = -1;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    iVar1 = 0;
    puVar2 = puVar6;
    pcVar10 = (char *)(param_1 + 0x19);
    do {
      iVar9 = iVar1;
      if (iVar3 < *pcVar10) {
        puVar5 = (undefined1 *)(iVar3 + -1 + param_5);
        puVar7 = (undefined4 *)(param_4 + iVar3 * 4);
        do {
          uVar8 = *(undefined4 *)(param_1 + (param_2 + 0x8c) * 4 + 4);
          iVar3 = iVar3 + 1;
          *puVar7 = *puVar2;
          puVar5 = puVar5 + 1;
          *puVar5 = (char)uVar8;
          puVar7 = puVar7 + 1;
        } while (iVar3 < *pcVar10);
        uVar4 = (uint)*(byte *)(param_1 + 0x21);
      }
      puVar2 = puVar2 + 1;
      iVar1 = iVar9 + 1;
      pcVar10 = pcVar10 + 1;
    } while (iVar9 + 1 < (int)uVar4);
  }
  if (iVar3 < param_3) {
    puVar5 = (undefined1 *)(param_5 + iVar3 + -1);
    puVar2 = (undefined4 *)(param_4 + iVar3 * 4);
    do {
      uVar8 = *(undefined4 *)(param_1 + (param_2 + 0x8c) * 4 + 4);
      puVar7 = puVar2 + 1;
      *puVar2 = puVar6[iVar9];
      puVar5 = puVar5 + 1;
      *puVar5 = (char)uVar8;
      puVar2 = puVar7;
    } while ((undefined4 *)(param_4 + param_3 * 4) != puVar7);
  }
  return;
}
