// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b7c68、DAT_000b8030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037414
// 地址：0x37414
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00037414(short *param_1,int param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_40;

  if (param_2 < 1) {
    iVar12 = 0;
    iVar10 = 0;
    iVar3 = 0;
    iVar8 = 0;
    iVar5 = 0;
  }
  else {
    iVar10 = 0;
    iVar12 = 0;
    uVar11 = 0;
    local_40 = 0;
    psVar1 = param_1;
    do {
      uVar7 = (uint)*psVar1;
      psVar2 = psVar1 + 4;
      uVar9 = (uint)psVar1[1];
      uVar6 = (uint)psVar1[2];
      uVar4 = (uint)psVar1[3];
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      if ((int)uVar9 < 0) {
        uVar9 = -uVar9;
      }
      if ((int)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      uVar7 = uVar7 & 0xffff;
      uVar6 = uVar6 & 0xffff;
      uVar9 = uVar9 & 0xffff;
      uVar4 = uVar4 & 0xffff;
      if (uVar7 != 0) {
        iVar10 = iVar10 + 1;
      }
      if (uVar9 != 0) {
        iVar10 = iVar10 + 1;
      }
      if (uVar6 != 0) {
        iVar10 = iVar10 + 1;
      }
      iVar12 = iVar12 + (uint)(byte)(&DAT_000b7c68)[uVar9 + uVar7 * 0x11] +
                        (uint)(byte)(&DAT_000b7c68)[uVar4 + uVar6 * 0x11];
      if (uVar4 != 0) {
        iVar10 = iVar10 + 1;
      }
      uVar11 = uVar11 + *(int *)(&DAT_000b8030 + (uVar9 + uVar7 * 8) * 4) +
                        *(int *)(&DAT_000b8030 + (uVar4 + uVar6 * 8) * 4);
      local_40 = local_40 +
                 *(int *)(&DAT_000b7d8c + (uVar7 * 0xd + uVar9) * 4) +
                 *(int *)(&DAT_000b7d8c + (uVar6 * 0xd + uVar4) * 4);
      psVar1 = psVar2;
    } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar2);
    iVar12 = iVar10 + iVar12;
    iVar5 = iVar10 + ((int)uVar11 >> 0x10);
    iVar8 = iVar10 + (uVar11 & 0xffff);
    iVar3 = iVar10 + ((int)local_40 >> 0x10);
    iVar10 = iVar10 + (local_40 & 0xffff);
  }
  *(int *)(param_3 + 0x1c) = iVar5;
  *(int *)(param_3 + 0x20) = iVar8;
  *(int *)(param_3 + 0x24) = iVar3;
  *(int *)(param_3 + 0x28) = iVar10;
  *(int *)(param_3 + 0x2c) = iVar12;
  *(undefined4 *)(param_3 + 4) = 0x1fffffff;
  *(undefined4 *)(param_3 + 8) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0xc) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x10) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x14) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x18) = 0x1fffffff;
  return;
}
