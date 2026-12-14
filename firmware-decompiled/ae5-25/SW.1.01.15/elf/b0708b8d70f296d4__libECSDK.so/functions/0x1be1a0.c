// 功能：实现 CRYPTO_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：CRYPTO_memcmp
// 地址：0x1be1a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_memcmp(void *a,void *b,size_t len)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;

  if (len == 0) {
    return 0;
  }
  uVar3 = 0;
  pbVar2 = a;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = uVar3 | *pbVar2 ^ *(byte *)b;
    pbVar2 = pbVar1;
    b = (byte *)((int)b + 1);
  } while (pbVar1 != (byte *)((int)a + len));
  return uVar3;
}
