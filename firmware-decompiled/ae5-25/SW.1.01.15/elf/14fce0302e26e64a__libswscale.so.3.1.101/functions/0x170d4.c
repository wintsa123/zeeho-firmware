// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fff。
// 名称：FUN_000170d4
// 地址：0x170d4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000170d4(short *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;

  uVar6 = param_5 + 7 >> 3;
  if ((int)uVar6 < 1) {
    uVar3 = 0;
  }
  else {
    pbVar5 = (byte *)(param_2 + -1);
    pbVar7 = pbVar5 + uVar6;
    psVar1 = param_1;
    do {
      pbVar5 = pbVar5 + 1;
      uVar3 = ~(uint)*pbVar5;
      *psVar1 = (short)((int)(uVar3 << 0x18) >> 0x1f) * -0x3fff;
      psVar1[2] = (short)((int)(uVar3 << 0x1a) >> 0x1f) * -0x3fff;
      psVar1[1] = (short)((int)(uVar3 << 0x19) >> 0x1f) * -0x3fff;
      psVar1[3] = (short)((int)(uVar3 << 0x1b) >> 0x1f) * -0x3fff;
      psVar1[4] = (short)((int)(uVar3 << 0x1c) >> 0x1f) * -0x3fff;
      psVar1[5] = (short)((int)(uVar3 << 0x1d) >> 0x1f) * -0x3fff;
      psVar1[6] = (short)((int)(uVar3 << 0x1e) >> 0x1f) * -0x3fff;
      psVar1[7] = ((ushort)uVar3 & 1) * 0x3fff;
      psVar1 = psVar1 + 8;
    } while (pbVar7 != pbVar5);
    uVar3 = uVar6;
  }
  uVar6 = uVar6 & 7;
  if (uVar6 != 0) {
    iVar4 = uVar3 * 8;
    uVar2 = ~(uint)*(byte *)(param_2 + uVar3);
    param_1[uVar3 * 8] = (short)((int)(uVar2 << 0x18) >> 0x1f) * -0x3fff;
    if ((((uVar6 != 1) &&
         (param_1[iVar4 + 1] = (short)((int)(uVar2 << 0x19) >> 0x1f) * -0x3fff, uVar6 != 2)) &&
        (param_1[iVar4 + 2] = (short)((int)(uVar2 << 0x1a) >> 0x1f) * -0x3fff, uVar6 != 3)) &&
       (((param_1[iVar4 + 3] = (short)((int)(uVar2 << 0x1b) >> 0x1f) * -0x3fff, uVar6 != 4 &&
         (param_1[iVar4 + 4] = (short)((int)(uVar2 << 0x1c) >> 0x1f) * -0x3fff, uVar6 != 5)) &&
        (param_1[iVar4 + 5] = (short)((int)(uVar2 << 0x1d) >> 0x1f) * -0x3fff, uVar6 == 7)))) {
      param_1[iVar4 + 6] = (short)((int)(uVar2 << 0x1e) >> 0x1f) * -0x3fff;
    }
  }
  return;
}
