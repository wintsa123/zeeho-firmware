// 功能：把 UTF-8 字节串解码为 Unicode 码点：按前导字节确定长度，校验续字节、超长编码、代理区和 0x10FFFF 上限，返回消耗字节数或 -1。
// 名称：utf8_to_utf32
// 地址：0xc04de2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int utf8_to_utf32(byte *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar6 = 0;
  bVar1 = *param_1;
  iVar2 = 0;
  uVar3 = 0x80;
  puVar4 = (uint *)&UNK_c06d8290;
  uVar5 = (uint)bVar1;
  while( true ) {
    iVar2 = iVar2 + 1;
    if ((bVar1 & uVar3) == uVar6) {
      uVar5 = uVar5 & puVar4[3];
      bVar7 = uVar5 <= puVar4[4];
      if (puVar4[4] <= uVar5) {
        bVar7 = 0x10ffff < uVar5;
      }
      if ((bVar7) || ((uVar5 & 0xfffff800) == 0xd800)) {
        return -1;
      }
      *param_3 = uVar5;
      return iVar2;
    }
    if (param_2 <= iVar2) {
      return -1;
    }
    param_1 = param_1 + 1;
    uVar5 = *param_1 ^ 0x80 | uVar5 << 6;
    if (((*param_1 ^ 0x80) & 0xc0) != 0) break;
    uVar3 = puVar4[5];
    if (uVar3 == 0) {
      return -1;
    }
    uVar6 = puVar4[6];
    puVar4 = puVar4 + 5;
  }
  return -1;
}
