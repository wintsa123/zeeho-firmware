// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00ff00、0x1ff、0x1ffffff。
// 名称：FUN_00016eb0
// 地址：0x16eb0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016eb0(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  iVar6 = *(int *)(param_7 + 0xc);
  iVar7 = *(int *)(param_7 + 0x14);
  iVar8 = *(int *)(param_7 + 0x18);
  iVar12 = *(int *)(param_7 + 0x20);
  iVar13 = *(int *)(param_7 + 0x10);
  iVar9 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar2 = (ushort *)(param_1 + -2);
    puVar5 = param_4 + param_6 * 2;
    puVar3 = (ushort *)(param_2 + -2);
    do {
      uVar4 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = param_4 + 2;
      iVar10 = (uVar4 >> 8 & 0xff00ff00) + (*puVar1 >> 8 & 0xff00ff00);
      uVar4 = ((uVar4 >> 8) + (*puVar1 >> 8)) - iVar10;
      uVar11 = uVar4 & 0x1ff;
      uVar4 = (uVar4 & 0x1ffffff) >> 0x10;
      puVar2 = puVar2 + 1;
      *puVar2 = (ushort)(uVar4 * iVar7 * 0x100 + uVar11 * iVar6 * 0x100 + iVar10 * iVar13 +
                         -0x7ffe0000 >> 0x12);
      puVar3 = puVar3 + 1;
      *puVar3 = (ushort)(uVar4 * iVar12 * 0x100 + uVar11 * iVar8 * 0x100 + iVar10 * iVar9 +
                         -0x7ffe0000 >> 0x12);
    } while (puVar5 != param_4);
  }
  return;
}
