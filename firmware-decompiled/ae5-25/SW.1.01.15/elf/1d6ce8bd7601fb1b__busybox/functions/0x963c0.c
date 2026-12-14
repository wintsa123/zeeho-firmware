// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_00090798，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000963c0
// 地址：0x963c0
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000963c0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  pbVar1 = (byte *)FUN_000974ee();
  pbVar2 = pbVar1;
  pbVar3 = pbVar1;
  while( true ) {
    pbVar4 = pbVar3 + 1;
    uVar5 = (uint)*pbVar3;
    if ((uVar5 == 0x3d) || (uVar5 == 0)) break;
    if (uVar5 == 0x2d) {
      uVar5 = 0x5f;
    }
    else if (uVar5 - 0x61 < 0x1a) {
      uVar5 = uVar5 - 0x20 & 0xff;
    }
    pbVar3 = pbVar4;
    if (((uVar5 - 0x30 < 10) || ((uVar5 | 0x20) - 0x61 < 0x1a)) || (uVar5 == 0x5f)) {
      *pbVar2 = (byte)uVar5;
      pbVar2 = pbVar2 + 1;
    }
  }
  FUN_00090798(pbVar2,pbVar3);
  return pbVar1;
}
