// 功能：实现 CRYPTO_memcmp：处理相关业务逻辑；包含循环遍历，返回处理结果。
// 名称：CRYPTO_memcmp
// 地址：0x65fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_memcmp(void *a,void *b,size_t len)

{
  uint uVar1;

  uVar1 = 0;
  for (; len != 0; len = len - 1) {
    uVar1 = uVar1 | *(byte *)a ^ *(byte *)b;
    a = (byte *)((int)a + 1);
    b = (byte *)((int)b + 1);
  }
  return -uVar1 >> 0x1f;
}
