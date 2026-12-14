// 功能：逐字节更新 CRC16，非空首块使用 0xffff，续块沿用传入值。每字节做八轮左移及条件异或，末值保留在 r0，按 r0 推断返回无符号半字。
// 名称：Crc_CalculateCRC16
// 地址：0x5f424
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Crc_CalculateCRC16(unsigned char const*, unsigned int, unsigned short, unsigned char) */

ushort Crc_CalculateCRC16(uchar *param_1,uint param_2,ushort param_3,uchar param_4)

{
  // 0x5f428 的空输入分支直接以零值 r0 返回，0x5f460 不再覆盖累计值。
  ushort uVar1 = 0;
  char cVar2;
  ushort uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;

  if (param_1 != (uchar *)0x0) {
    pbVar4 = param_1;
    uVar1 = 0xffff;
    if (param_4 != '\x01') {
      uVar1 = param_3;
    }
    while (pbVar4 != param_1 + param_2) {
      pbVar5 = pbVar4 + 1;
      cVar2 = '\b';
      uVar1 = uVar1 ^ (ushort)*pbVar4 << 8;
      do {
        uVar3 = uVar1 << 1;
        bVar6 = (short)uVar1 < 0;
        cVar2 = cVar2 + -1;
        uVar1 = uVar3;
        if (bVar6) {
          uVar1 = uVar3 ^ 0x1021;
        }
        pbVar4 = pbVar5;
      } while (cVar2 != '\0');
    }
  }
  return uVar1;
}
