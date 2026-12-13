// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：CFCP_Frame_Checksum
// 地址：0x4fc20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::CFCP_Frame_Checksum(unsigned char const*, unsigned short) */

byte Upgrade::CFCP_Frame_Checksum(uchar *param_1,ushort param_2)

{
  byte bVar1;
  uchar *puVar2;

  if (param_1 == (uchar *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = 0;
    if (param_2 != 0) {
      puVar2 = param_1 + param_2;
      bVar1 = 0;
      for (; param_1 != puVar2; param_1 = param_1 + 1) {
        bVar1 = bVar1 + *param_1;
      }
    }
  }
  return ~bVar1;
}
