// 功能：功能未能确认。
// 名称：a64l
// 地址：0x41d9fd20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long a64l(char *__s)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = 0;
  pbVar3 = (byte *)(__s + -1);
  uVar2 = 0;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    if (0x4c < *pbVar3 - 0x2e) {
      return uVar2;
    }
    uVar1 = uVar4 & 0xff;
    uVar4 = uVar4 + 6;
    if ((byte)(&DAT_41e3e44a)[*pbVar3] == 0x40) break;
    uVar2 = uVar2 | (uint)(byte)(&DAT_41e3e44a)[*pbVar3] << uVar1;
    if (uVar4 == 0x24) {
      return uVar2;
    }
  }
  return uVar2;
}
