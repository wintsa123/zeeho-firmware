// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xff00、0x100。
// 名称：FUN_00016b4c
// 地址：0x16b4c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016b4c(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar6;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  iVar9 = *(int *)(param_7 + 0xc);
  iVar10 = *(int *)(param_7 + 0x14);
  iVar2 = *(int *)(param_7 + 0x20);
  iVar11 = *(int *)(param_7 + 0x10);
  iVar5 = *(int *)(param_7 + 0x18);
  iVar12 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar8 = (ushort *)(param_1 + -2);
    puVar3 = (ushort *)(param_2 + -2);
    puVar6 = param_4;
    do {
      puVar7 = puVar6 + 1;
      uVar4 = (*puVar6 & 0xffff) >> 8;
      uVar13 = *puVar6 >> 8;
      uVar14 = uVar13 & 0xff00;
      iVar1 = (int)uVar13 >> 0x10;
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)(uVar4 * iVar10 * 0x100 + iVar1 * iVar9 * 0x100 + uVar14 * iVar11 +
                         0x40010000 >> 0x11);
      puVar3 = puVar3 + 1;
      *puVar3 = (ushort)(uVar4 * iVar2 * 0x100 + iVar1 * iVar5 * 0x100 + uVar14 * iVar12 +
                         0x40010000 >> 0x11);
      puVar6 = puVar7;
    } while (param_4 + param_6 != puVar7);
  }
  return;
}
