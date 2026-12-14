// 功能：实现 lzo_crc32：处理相关业务逻辑；操作全局量 DAT_00023160，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo_crc32
// 地址：0x229d4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

uint lzo_crc32(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == (byte *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  if (0xf < param_3) {
    uVar3 = param_3 - 0x10;
    pbVar1 = param_2 + 0x10;
    do {
      pbVar2 = pbVar1 + 0x10;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0x10] ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0xf] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0xe] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0xd] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0xc] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-0xb] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-10] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-9] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-8] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-7] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-6] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-5] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-4] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-3] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      uVar4 = *(uint *)(&DAT_00023160 + ((pbVar1[-2] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      param_1 = *(uint *)(&DAT_00023160 + ((pbVar1[-1] ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      pbVar1 = pbVar2;
    } while (param_2 + (uVar3 & 0xfffffff0) + 0x20 != pbVar2);
    param_3 = param_3 & 0xf;
    param_2 = param_2 + ((uVar3 >> 4) + 1) * 0x10;
  }
  if (param_3 != 0) {
    pbVar1 = param_2;
    do {
      pbVar2 = pbVar1 + 1;
      param_1 = *(uint *)(&DAT_00023160 + ((*pbVar1 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      pbVar1 = pbVar2;
    } while (pbVar2 != param_2 + param_3);
  }
  return ~param_1;
}
