// 功能：功能未能确认；可见循环处理逻辑。
// 名称：lh_strhash
// 地址：0x1d0738
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong lh_strhash(char *c)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (c == (char *)0x0) {
    return 0;
  }
  uVar2 = (uint)(byte)*c;
  if (uVar2 == 0) {
    return 0;
  }
  uVar4 = 0;
  uVar5 = 0x100;
  do {
    uVar3 = uVar2 | uVar5;
    uVar5 = uVar5 + 0x100;
    c = c + 1;
    uVar2 = (uint)(byte)*c;
    uVar1 = 0x20 - ((uVar3 ^ uVar3 >> 2) & 0xf) & 0x1f;
    uVar4 = (uVar4 >> uVar1 | uVar4 << 0x20 - uVar1) ^ uVar3 * uVar3;
  } while (uVar2 != 0);
  return uVar4 ^ uVar4 >> 0x10;
}
