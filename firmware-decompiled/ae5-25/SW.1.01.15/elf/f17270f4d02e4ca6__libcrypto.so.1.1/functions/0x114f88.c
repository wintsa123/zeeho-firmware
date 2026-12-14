// 功能：实现 OPENSSL_LH_strhash：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：OPENSSL_LH_strhash
// 地址：0x114f88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint OPENSSL_LH_strhash(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    return 0;
  }
  uVar2 = 0;
  uVar5 = 0x100;
  do {
    uVar3 = uVar4 | uVar5;
    param_1 = param_1 + 1;
    uVar4 = (uint)*param_1;
    uVar5 = uVar5 + 0x100;
    uVar1 = 0x20 - ((uVar3 ^ uVar3 >> 2) & 0xf) & 0x1f;
    uVar2 = (uVar2 >> uVar1 | uVar2 << 0x20 - uVar1) ^ uVar3 * uVar3;
  } while (uVar4 != 0);
  return uVar2 ^ uVar2 >> 0x10;
}
