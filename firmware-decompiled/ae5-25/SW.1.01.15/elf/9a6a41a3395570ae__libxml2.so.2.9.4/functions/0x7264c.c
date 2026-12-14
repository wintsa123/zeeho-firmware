// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007245c、FUN_00072564、FUN_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007264c
// 地址：0x7264c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007264c(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte bVar6;
  byte *pbVar7;

  pbVar4 = (byte *)*param_1;
  while( true ) {
    bVar1 = *pbVar4;
    uVar2 = ~(0x800013U >> (uint)(byte)(bVar1 - 9)) & 1;
    if (0x17 < (byte)(bVar1 - 9)) {
      uVar2 = 1;
    }
    if (uVar2 != 0) break;
    do {
    } while (bVar1 == 0);
    *param_1 = pbVar4 + 1;
    pbVar4 = pbVar4 + 1;
  }
  while( true ) {
    if ((bVar1 & 0xfd) != 0x3c) {
      return;
    }
    pbVar7 = pbVar4 + 1;
    uVar5 = *(undefined4 *)(param_1[8] + 0xc);
    if (pbVar4[1] == 0x3d) {
      *param_1 = pbVar7;
      bVar6 = pbVar4[1];
      bVar3 = 0;
      if (bVar6 != 0) {
        pbVar7 = pbVar4 + 2;
        bVar6 = 0;
        *param_1 = pbVar7;
        bVar3 = pbVar4[2];
      }
    }
    else {
      *param_1 = pbVar7;
      bVar6 = 1;
      bVar3 = pbVar4[1];
    }
    while( true ) {
      uVar2 = ~(0x800013U >> (uint)(byte)(bVar3 - 9)) & 1;
      if (0x17 < (byte)(bVar3 - 9)) {
        uVar2 = 1;
      }
      if (uVar2 != 0) break;
      do {
      } while (bVar3 == 0);
      pbVar7 = pbVar7 + 1;
      *param_1 = pbVar7;
      bVar3 = *pbVar7;
    }
    FUN_0007245c(param_1);
    if (param_1[2] != 0) break;
    FUN_00072564(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_000674e8(param_1[8],uVar5,*(undefined4 *)(param_1[8] + 0xc),4,bVar1 == 0x3c,bVar6,0,0,0);
    pbVar4 = (byte *)*param_1;
    while( true ) {
      bVar1 = *pbVar4;
      uVar2 = ~(0x800013U >> (uint)(byte)(bVar1 - 9)) & 1;
      if (0x17 < (byte)(bVar1 - 9)) {
        uVar2 = 1;
      }
      if (uVar2 != 0) break;
      do {
      } while (bVar1 == 0);
      *param_1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
    }
  }
  return;
}
