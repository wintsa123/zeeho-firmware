// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff、0x100、0xff00。
// 名称：FUN_00016cb8
// 地址：0x16cb8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016cb8(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar6;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar9 = *(int *)(param_7 + 0xc);
  iVar10 = *(int *)(param_7 + 0x14);
  iVar1 = *(int *)(param_7 + 0x20);
  iVar11 = *(int *)(param_7 + 0x10);
  iVar5 = *(int *)(param_7 + 0x18);
  iVar12 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar8 = (ushort *)(param_1 + -2);
    puVar2 = (ushort *)(param_2 + -2);
    puVar6 = param_4;
    do {
      puVar7 = puVar6 + 1;
      uVar3 = *puVar6;
      uVar4 = (uVar3 & 0xffffff) >> 0x10;
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)(uVar4 * iVar10 * 0x100 +
                         (uVar3 & 0xff) * iVar9 * 0x100 + (uVar3 & 0xff00) * iVar11 + 0x40010000 >>
                        0x11);
      puVar2 = puVar2 + 1;
      *puVar2 = (ushort)(uVar4 * iVar1 * 0x100 +
                         (uVar3 & 0xff) * iVar5 * 0x100 + (uVar3 & 0xff00) * iVar12 + 0x40010000 >>
                        0x11);
      puVar6 = puVar7;
    } while (param_4 + param_6 != puVar7);
  }
  return;
}
