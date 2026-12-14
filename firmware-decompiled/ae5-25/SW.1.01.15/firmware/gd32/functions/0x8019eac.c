// 功能：RS485 发送回调（表项 0x805bea4）。按车辆报文布局打包缓存字段到输出，数据来自 0x2000114b、0x20001193、0x200011aa。
// 名称：FUN_08019eac
// 地址：0x8019eac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08019eac(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  int iVar14;
  byte bVar15;
  short sVar16;

  *param_1 = *param_1 & 7 | DAT_2000114b << 3;
  param_1[1] = param_1[1] & 0xf | (DAT_20001193 & 1) << 4 | DAT_200011aa << 5;
  param_1[2] = DAT_20001111;
  iVar14 = (int)_DAT_200011c4;
  param_1[3] = (byte)(iVar14 + 0x708U >> 4);
  param_1[4] = (byte)((iVar14 + 0x708U & 0xf) << 4) | DAT_200011af & 3 | (DAT_2000110f & 3) << 2;
  param_1[6] = DAT_20001063 & 7 | (DAT_20001174 & 3) << 3 | (DAT_200011bf & 3) << 5 |
               DAT_20001048 << 7;
  param_1[7] = DAT_200011c9 & 3 | (DAT_200011ce & 3) << 2 | DAT_20001157 << 4;
  param_1[8] = DAT_20001067;
  param_1[9] = DAT_200011c6 & 3 | (DAT_200010e1 & 3) << 2 | DAT_200011b9 << 4;
  param_1[10] = DAT_200010a3 << 7 | DAT_200011b1 & 0x7f;
  param_1[0xb] = param_1[0xb] & 0xe0 | (DAT_200010bd & 3) << 3 | DAT_2000114c & 7;
  param_1[0xd] = DAT_20001194 & 0x1f | (DAT_20001066 & 1) << 5 | (DAT_20001064 & 1) << 6 |
                 DAT_20001110 << 7;
  param_1[0xe] = DAT_200011d0 & 1 | (DAT_200011cf & 3) << 1 | (DAT_200010c8 & 1) << 3 |
                 (DAT_200010c9 & 1) << 4 | (DAT_200010ca & 1) << 5 | DAT_200010be << 6;
  param_1[0xf] = DAT_20001096 & 0xf | DAT_20001158 << 4;
  uVar13 = _DAT_200010da;
  param_1[0x10] = (byte)((ushort)_DAT_200010da >> 8);
  param_1[0x11] = (byte)uVar13;
  if (_DAT_200010b0 == 0xffff) {
    bVar15 = 0xff;
  }
  else {
    bVar15 = (byte)(((uint)((ulonglong)(uint)_DAT_200010b0 * 0xcccccccd >> 0x20) & 0x3ff) >> 2);
  }
  param_1[0x12] = bVar15;
  uVar13 = _DAT_200010a0;
  param_1[0x13] = (byte)((ushort)_DAT_200010a0 >> 8);
  param_1[0x14] = (byte)uVar13;
  if (_DAT_2000109c == 0xffff) {
    sVar16 = -1;
  }
  else {
    sVar16 = (short)_DAT_2000109c + 5000;
  }
  param_1[0x15] = (byte)((ushort)sVar16 >> 8);
  param_1[0x16] = (byte)sVar16;
  param_1[0x17] =
       DAT_20001074 & 1 | (DAT_200010a4 & 1) << 1 | (DAT_20001426 & 3) << 2 | DAT_20001159 << 4;
  uVar13 = _DAT_200010ae;
  param_1[0x18] = (byte)((ushort)_DAT_200010ae >> 8);
  param_1[0x19] = (byte)uVar13;
  uVar13 = _DAT_200010b2;
  param_1[0x1a] = (byte)((ushort)_DAT_200010b2 >> 8);
  param_1[0x1b] = (byte)uVar13;
  param_1[0x1c] = DAT_200010b4;
  uVar13 = _DAT_20001078;
  param_1[0x1d] = (byte)((ushort)_DAT_20001078 >> 8);
  param_1[0x1e] = (byte)uVar13;
  param_1[0x1f] = (DAT_200011c7 & 3) << 2 | DAT_2000115a << 4 | DAT_200010de & 3;
  param_1[0x20] = DAT_20000fc7;
  param_1[0x21] = DAT_2000107a;
  uVar13 = _DAT_20001076;
  param_1[0x22] = (byte)((ushort)_DAT_20001076 >> 8);
  param_1[0x23] = (byte)uVar13;
  uVar13 = _DAT_20001098;
  param_1[0x28] = (byte)((ushort)_DAT_20001098 >> 8);
  param_1[0x29] = (byte)uVar13;
  param_1[0x2a] = DAT_2000109a;
  param_1[0x2c] = DAT_200010aa;
  param_1[0x2b] = DAT_200010a2;
  param_1[0x24] = DAT_20000fd2;
  param_1[0x25] = DAT_20001075;
  param_1[0x26] =
       param_1[0x26] & 0xc0 | DAT_200010ab & 3 | (DAT_200010ab >> 2 & 3) << 2 |
       (DAT_200010ab >> 4 & 3) << 4;
  param_1[0x27] = param_1[0x27] & 3 | (DAT_200010b5 & 3) << 2 | DAT_2000115b << 4;
  param_1[0x2e] = (char)_DAT_200011c2 + 0x5a;
  bVar1 = DAT_200011ac;
  param_1[0x2f] = DAT_2000115c << 4 | DAT_200011ac >> 1 & 0xf;
  bVar15 = DAT_20001126 << 5;
  param_1[0x30] = bVar1 << 7 | DAT_20001126 >> 3 & 3 | (DAT_200011ad & 0x1f) << 2;
  param_1[0x31] = bVar15 | DAT_20001127 & 0x1f;
  param_1[0x32] = DAT_200011a7 & 0xf | DAT_200011a6 << 4;
  uVar12 = _DAT_2000104c;
  param_1[0x33] =
       param_1[0x33] & 0xc0 | (DAT_20001050 & 1) << 5 | (byte)((uint)_DAT_2000104c >> 8) & 0x1f;
  param_1[0x34] = (byte)uVar12;
  uVar12 = _DAT_20001054;
  param_1[0x35] =
       param_1[0x35] & 0xc0 | (DAT_20001058 & 1) << 5 | (byte)((uint)_DAT_20001054 >> 8) & 0x1f;
  param_1[0x36] = (byte)uVar12;
  param_1[0x37] = param_1[0x37] & 0xf | DAT_2000115d << 4;
  uVar12 = _DAT_2000105c;
  _DAT_20001430 = _DAT_2000105c;
  param_1[0x38] =
       param_1[0x38] & 0xc0 | (DAT_20001060 & 1) << 5 | (byte)((uint)_DAT_2000105c >> 8) & 0x1f;
  param_1[0x39] = (byte)uVar12;
  param_1[0x3a] = DAT_20001061 & 7 | (DAT_20001062 & 3) << 3 | DAT_20001049 << 5;
  bVar10 = DAT_200010f3 & 1;
  bVar15 = DAT_200010e6 & 1;
  bVar1 = DAT_200010f4 & 1;
  bVar2 = DAT_200010f5 & 1;
  bVar3 = DAT_200010f6 & 1;
  bVar4 = DAT_200010e4 & 1;
  bVar11 = DAT_200010e3 & 1;
  bVar8 = DAT_200010e2 << 7;
  bVar5 = DAT_200010e7 & 1;
  bVar6 = DAT_200010e8 & 1;
  bVar7 = DAT_200010e9 & 1;
  bVar9 = DAT_200010ea << 7;
  param_1[0x3d] =
       DAT_200010f2 << 7 | (DAT_200010f1 & 1) << 6 | (DAT_200010f0 & 1) << 5 |
       (DAT_200010ef & 1) << 4 | (DAT_200010ee & 1) << 3 | (DAT_200010ed & 1) << 2 |
       (DAT_200010ec & 1) << 1 | DAT_200010eb & 1;
  param_1[0x3e] =
       bVar10 | bVar1 << 1 | bVar2 << 2 | bVar3 << 3 | (DAT_200010f7 & 1) << 4 |
       (DAT_200010f8 & 1) << 5 | (DAT_200010f9 & 1) << 6 | DAT_200010fa << 7;
  param_1[0x3c] =
       bVar15 << 3 | bVar4 << 1 | bVar11 | bVar5 << 4 | bVar6 << 5 | bVar7 << 6 | bVar9 |
       (DAT_200010e5 & 1) << 2;
  param_1[0x3b] = param_1[0x3b] & 0x4f | bVar8 | (DAT_200010fb & 1) << 5 | (DAT_200010fc & 1) << 4;
  param_1[0x3f] = param_1[0x3f] & 0xf | DAT_2000115e << 4;
  return 1;
}
