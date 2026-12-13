// 功能：功能未能确认。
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
