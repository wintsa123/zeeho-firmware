// 功能：校验 36 字符 UUID 字符串格式：检查 8-4-4-4-12 布局的连字符位置及各位置是否为十六进制字符，合法返回 1，否则返回 0。
// 名称：uuid_is_valid
// 地址：0xc0538718
// 组件：Linux
// 反编译器：Ghidra 12.2

byte uuid_is_valid(int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    while (uVar3 < 0x18) {
      if ((~(0x842100U >> (uVar3 & 0xff)) & 1) == 0) {
        pcVar2 = (char *)(param_1 + uVar3);
        uVar3 = uVar3 + 1;
        if (*pcVar2 != '-') {
          return 0;
        }
      }
      else {
        pbVar1 = (byte *)(param_1 + uVar3);
        uVar3 = uVar3 + 1;
        if (((&DAT_c06e3e60)[*pbVar1] & 0x44) == 0) {
          return (&DAT_c06e3e60)[*pbVar1] & 0x44;
        }
      }
    }
    pbVar1 = (byte *)(param_1 + uVar3);
    uVar3 = uVar3 + 1;
    if (((&DAT_c06e3e60)[*pbVar1] & 0x44) == 0) break;
    if (uVar3 == 0x24) {
      return 1;
    }
  }
  return (&DAT_c06e3e60)[*pbVar1] & 0x44;
}
