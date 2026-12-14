// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00130160、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00107f00
// 地址：0x107f00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107f00(int param_1)

{
  int iVar1;
  void *ptr;

  ptr = *(void **)(param_1 + 0x60);
  if (ptr != (void *)0x0) {
    iVar1 = FUN_00130160();
    OPENSSL_cleanse(ptr,iVar1 + 0xd0);
  }
  return 1;
}
