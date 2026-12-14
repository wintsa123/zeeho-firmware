// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d2a34、DAT_000d2a30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000142e8
// 地址：0x142e8
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_000142e8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 local_34;
  undefined4 uStack_30;
  uint uStack_2c;
  byte abStack_28 [4];

  DAT_000d2a34 = 0x34567890;
  DAT_000d2a30 = 0x23456789;
  DAT_000d2a2c = 0x12345678;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((bVar1 ^ DAT_000d2a2c) & 0xff) * 4) ^ DAT_000d2a2c >> 8
    ;
    DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
    DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                   DAT_000d2a34 >> 8;
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  local_34 = *param_1;
  uStack_30 = param_1[1];
  uStack_2c = param_1[2];
  pbVar4 = (byte *)&local_34;
  do {
    uVar3 = DAT_000d2a34 & 0xffff | 2;
    uVar3 = (uint)*pbVar4 ^ uVar3 * (uVar3 ^ 1) >> 8;
    pbVar7 = pbVar4 + 1;
    *pbVar4 = (byte)uVar3;
    DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((uVar3 & 0xff ^ DAT_000d2a2c) & 0xff) * 4) ^
                   DAT_000d2a2c >> 8;
    DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
    DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                   DAT_000d2a34 >> 8;
    pbVar4 = pbVar7;
  } while (pbVar7 != abStack_28);
  if ((int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1e) < 0) {
    uVar3 = (uint)((ushort)DAT_000d18fc >> 8);
  }
  else {
    uVar3 = (uint)DAT_000d1900._3_1_;
  }
  if (uStack_2c >> 0x18 == uVar3) {
    iVar6 = DAT_000d18c0;
    if (DAT_0004188c <= DAT_000d18c0) {
      iVar6 = DAT_0004188c;
    }
    if (iVar6 != 0) {
      pbVar7 = DAT_000d18bc + iVar6;
      pbVar4 = DAT_000d18bc;
      do {
        uVar3 = DAT_000d2a34 & 0xffff | 2;
        uVar3 = (uint)*pbVar4 ^ uVar3 * (uVar3 ^ 1) >> 8;
        pbVar5 = pbVar4 + 1;
        *pbVar4 = (byte)uVar3;
        DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((uVar3 & 0xff ^ DAT_000d2a2c) & 0xff) * 4) ^
                       DAT_000d2a2c >> 8;
        DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
        DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4)
                       ^ DAT_000d2a34 >> 8;
        pbVar4 = pbVar5;
      } while (pbVar5 != pbVar7);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
