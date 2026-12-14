// 功能：一次遍历计算 NUL 结尾字符串的长度与哈希：以 4 字节对齐字循环，使用 0x80808080 位技巧定位结束字节，按 0x61c88647 乘法混合，返回高 32 位长度与低 32 位哈希。
// 名称：hashlen_string
// 地址：0xc04986bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 hashlen_string(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar3 = 0;
  uVar6 = 0;
  while( true ) {
    uVar1 = *(uint *)(param_2 + iVar3);
    uVar5 = uVar6 ^ uVar1;
    uVar4 = param_1 ^ uVar5;
    uVar2 = uVar1 + 0xfefefeff & ~uVar1 & 0x80808080;
    if (uVar2 != 0) break;
    uVar6 = uVar4 + (uVar5 >> 0x19 | uVar5 << 7);
    param_1 = (uVar4 >> 0xc | uVar4 << 0x14) * 9;
    iVar3 = iVar3 + 4;
  }
  uVar2 = (uVar2 - 1 & ~uVar2) >> 7;
  return CONCAT44(iVar3 + (0x20 - LZCOUNT(uVar2) >> 3),
                  (param_1 ^ (uVar1 & uVar2 ^ uVar6) * 0x61c88647) * 0x61c88647);
}
