// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b7c68、DAT_000b7d8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003754c
// 地址：0x3754c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003754c(short *param_1,int param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (param_2 < 1) {
    iVar10 = 0;
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    iVar3 = 0;
    iVar10 = 0;
    uVar9 = 0;
    psVar1 = param_1;
    do {
      uVar4 = (uint)*psVar1;
      psVar2 = psVar1 + 4;
      uVar8 = (uint)psVar1[1];
      uVar6 = (uint)psVar1[2];
      uVar7 = (uint)psVar1[3];
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if ((int)uVar8 < 0) {
        uVar8 = -uVar8;
      }
      if ((int)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      uVar8 = uVar8 & 0xffff;
      uVar6 = uVar6 & 0xffff;
      uVar7 = uVar7 & 0xffff;
      uVar4 = uVar4 & 0xffff;
      if (uVar4 != 0) {
        iVar3 = iVar3 + 1;
      }
      if (uVar8 != 0) {
        iVar3 = iVar3 + 1;
      }
      if (uVar6 != 0) {
        iVar3 = iVar3 + 1;
      }
      if (uVar7 != 0) {
        iVar3 = iVar3 + 1;
      }
      iVar10 = iVar10 + (uint)(byte)(&DAT_000b7c68)[uVar8 + uVar4 * 0x11] +
                        (uint)(byte)(&DAT_000b7c68)[uVar7 + uVar6 * 0x11];
      uVar9 = uVar9 + *(int *)(&DAT_000b7d8c + (uVar4 * 0xd + uVar8) * 4) +
                      *(int *)(&DAT_000b7d8c + (uVar6 * 0xd + uVar7) * 4);
      psVar1 = psVar2;
    } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar2);
    iVar10 = iVar3 + iVar10;
    iVar5 = iVar3 + ((int)uVar9 >> 0x10);
    iVar3 = iVar3 + (uVar9 & 0xffff);
  }
  *(int *)(param_3 + 0x24) = iVar5;
  *(int *)(param_3 + 0x28) = iVar3;
  *(int *)(param_3 + 0x2c) = iVar10;
  *(undefined4 *)(param_3 + 4) = 0x1fffffff;
  *(undefined4 *)(param_3 + 8) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0xc) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x10) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x14) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x18) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x1c) = 0x1fffffff;
  *(undefined4 *)(param_3 + 0x20) = 0x1fffffff;
  return;
}
