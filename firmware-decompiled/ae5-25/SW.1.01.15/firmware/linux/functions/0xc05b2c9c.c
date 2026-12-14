// 功能：软件 Hamming ECC 计算：对 256 字节数据按列奇偶统计生成 3 字节 ECC 校验码。
// 名称：__nand_calculate_ecc
// 地址：0xc05b2c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nand_calculate_ecc(uint *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_2c;

  param_2 = param_2 >> 8;
  if (param_2 == 0) {
    bVar2 = 0xff;
    bVar1 = 0xff;
    bVar10 = 4;
    bVar11 = 8;
    bVar14 = 0x10;
    bVar9 = 0x20;
    bVar6 = 0x40;
    bVar4 = 0x80;
    uVar17 = 0;
    uStack_34 = 0;
  }
  else {
    uVar15 = 0;
    uVar17 = 0;
    uVar12 = 0;
    uStack_34 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    do {
      uVar16 = *param_1 ^ param_1[1];
      uVar7 = param_1[8] ^ param_1[9];
      uVar3 = param_1[2] ^ param_1[3] ^ uVar16;
      uVar13 = param_1[4] ^ param_1[5];
      uVar8 = param_1[10] ^ uVar7 ^ param_1[0xb];
      uVar5 = param_1[6] ^ param_1[7] ^ uVar13 ^ uVar3;
      uVar12 = uVar12 ^ param_1[0xc] ^ uVar7 ^ param_1[0xd] ^ uVar16 ^ uVar13;
      uVar7 = param_1[0xc] ^ param_1[0xd] ^ param_1[0xe] ^ param_1[0xf] ^ uVar8 ^ uVar5;
      uVar15 = uVar15 ^ uVar7;
      uStack_50 = uStack_50 ^ uVar5;
      uStack_4c = uStack_4c ^ uVar8 ^ uVar3;
      uStack_48 = uStack_48 ^
                  *param_1 ^ param_1[2] ^ param_1[4] ^ param_1[6] ^ param_1[8] ^ param_1[10] ^
                  param_1[0xc] ^ param_1[0xe];
      if ((uVar17 & 1) == 0) {
        uStack_40 = uStack_40 ^ uVar7;
      }
      if ((uVar17 & 2) == 0) {
        uStack_3c = uStack_3c ^ uVar7;
      }
      if ((param_2 == 2) && ((uVar17 & 4) == 0)) {
        uStack_34 = uStack_34 ^ uVar7;
      }
      uVar17 = uVar17 + 1;
      param_1 = param_1 + 0x10;
    } while (uVar17 != param_2 << 2);
    uVar12 = uVar12 ^ uVar12 >> 0x10;
    uVar3 = uVar15 ^ uVar15 >> 0x10;
    uStack_40 = uStack_40 ^ uStack_40 >> 0x10;
    uVar17 = uVar3 ^ uVar3 >> 8;
    uStack_40 = uStack_40 ^ uStack_40 >> 8;
    uStack_3c = uStack_3c ^ uStack_3c >> 0x10;
    uStack_3c = uStack_3c ^ uStack_3c >> 8;
    uVar12 = uVar12 ^ uVar12 >> 8;
    uStack_4c = uStack_4c ^ uStack_4c >> 0x10;
    uStack_4c = uStack_4c ^ uStack_4c >> 8;
    uStack_50 = uStack_50 ^ uStack_50 >> 0x10;
    uStack_50 = uStack_50 ^ uStack_50 >> 8;
    uStack_48 = uStack_48 ^ uStack_48 >> 0x10;
    uStack_48 = uStack_48 ^ uStack_48 >> 8;
    bVar1 = (&DAT_c06efff0)[uVar3 & 0xff] |
            (&DAT_c06efff0)[(uVar15 >> 0x10 ^ uVar15 >> 0x18) & 0xff] << 3 |
            (&DAT_c06efff0)[(uVar15 ^ uVar15 >> 8) & 0xff] << 2 |
            (&DAT_c06efff0)[uVar3 >> 8 & 0xff] << 1 | (&DAT_c06efff0)[uVar12 & 0xff] << 6 |
            (&DAT_c06efff0)[uStack_48 & 0xff] << 4 | (&DAT_c06efff0)[(uVar12 ^ uVar17) & 0xff] << 7
            | (&DAT_c06efff0)[(uVar17 ^ uStack_48) & 0xff] << 5;
    bVar2 = (&DAT_c06efff0)[uStack_40 & 0xff] << 4 | (&DAT_c06efff0)[uStack_3c & 0xff] << 6 |
            (&DAT_c06efff0)[uStack_4c & 0xff] | (&DAT_c06efff0)[uStack_50 & 0xff] << 2 |
            (&DAT_c06efff0)[(uStack_3c ^ uVar17) & 0xff] << 7 |
            (&DAT_c06efff0)[(uStack_40 ^ uVar17) & 0xff] << 5 |
            (&DAT_c06efff0)[(uVar17 ^ uStack_50) & 0xff] << 3 |
            (&DAT_c06efff0)[(uStack_4c ^ uVar17) & 0xff] << 1;
    bVar6 = (&DAT_c06efff0)[uVar17 & 0xf] << 6;
    bVar9 = (&DAT_c06efff0)[uVar17 & 0xcc] << 5;
    bVar14 = (&DAT_c06efff0)[uVar17 & 0x33] << 4;
    bVar11 = (&DAT_c06efff0)[uVar17 & 0xaa] << 3;
    bVar10 = (&DAT_c06efff0)[uVar17 & 0x55] << 2;
    bVar4 = (&DAT_c06efff0)[uVar17 & 0xf0] << 7;
    uVar17 = uVar17 & 0xff;
  }
  if (param_2 == 2) {
    uStack_34 = uStack_34 ^ uStack_34 >> 0x10;
    param_3[1] = bVar1;
    *param_3 = bVar2;
    uStack_34 = (uStack_34 ^ uStack_34 >> 8) & 0xff;
    uStack_2c = uStack_34 ^ uVar17;
  }
  else {
    param_3[1] = bVar1;
    *param_3 = bVar2;
    if (param_2 == 1) {
      param_3[2] = bVar11 | bVar14 | bVar9 | bVar6 | bVar4 | bVar10 | 3;
      return;
    }
  }
  param_3[2] = bVar11 | bVar14 | bVar9 | bVar6 | bVar4 | bVar10 | (&DAT_c06efff0)[uStack_34] |
               (&DAT_c06efff0)[uStack_2c] << 1;
  return;
}
