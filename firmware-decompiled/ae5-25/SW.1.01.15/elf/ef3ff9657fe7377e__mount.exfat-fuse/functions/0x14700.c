// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126dc，使用字符串 "illegal UTF-16 sequence"，并访问全局量 LAB_00014802，根据条件分支处理。
// 名称：FUN_00014700
// 地址：0x14700
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00014700(byte *param_1,ushort *param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;

  pbVar7 = param_1;
  puVar8 = param_2;
  while (uVar5 = (int)puVar8 - (int)param_2 >> 1, uVar5 < param_4) {
    uVar4 = (uint)*puVar8;
    if ((uVar4 & 0xfffffc00) == 0xd800) {
      if ((param_4 - uVar5 == 1) || (puVar1 = puVar8 + 1, (*puVar1 & 0xfffffc00) != 0xdc00)) {
        FUN_000126dc("illegal UTF-16 sequence");
        return 0xffffffac;
      }
      puVar8 = puVar8 + 2;
      uVar4 = (*puVar1 & 0x3ff | (uVar4 & 0x3ff) << 10) + 0x10000;
    }
    else {
      puVar8 = puVar8 + 1;
    }
    uVar5 = param_3 - ((int)pbVar7 - (int)param_1);
    bVar2 = (byte)uVar4;
    if (uVar4 < 0x80) {
      if (param_3 == (int)pbVar7 - (int)param_1) goto LAB_00014802;
      pbVar6 = pbVar7 + 1;
      *pbVar7 = bVar2;
      if (uVar4 == 0) {
        return 0;
      }
    }
    else if (uVar4 < 0x800) {
      if (uVar5 < 2) goto LAB_00014802;
      pbVar6 = pbVar7 + 2;
      *pbVar7 = (byte)(uVar4 >> 6) | 0xc0;
      pbVar7[1] = bVar2 & 0x3f | 0x80;
    }
    else if (uVar4 < 0x10000) {
      if (uVar5 < 3) goto LAB_00014802;
      *pbVar7 = (byte)(uVar4 >> 0xc) | 0xe0;
      pbVar7[1] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      pbVar6 = pbVar7 + 3;
      pbVar7[2] = bVar2 & 0x3f | 0x80;
    }
    else {
      if (uVar5 < 4) goto LAB_00014802;
      *pbVar7 = (byte)(uVar4 >> 0x12) | 0xf0;
      pbVar7[1] = (byte)((uVar4 & 0x3ffff) >> 0xc) | 0x80;
      pbVar7[2] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      pbVar6 = pbVar7 + 4;
      pbVar7[3] = bVar2 & 0x3f | 0x80;
    }
    pbVar7 = pbVar6;
  }
  if ((uint)((int)pbVar7 - (int)param_1) < param_3) {
    uVar3 = 0;
    *pbVar7 = 0;
  }
  else {
LAB_00014802:
    FUN_000126dc("name is too long");
    uVar3 = 0xffffffdc;
  }
  return uVar3;
}
