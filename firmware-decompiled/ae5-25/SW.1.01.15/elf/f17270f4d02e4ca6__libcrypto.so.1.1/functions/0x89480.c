// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、memset、FUN_00080be8、OPENSSL_cleanse，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00089480
// 地址：0x89480
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00089480(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *ptr;
  undefined4 uVar2;
  undefined4 *puVar3;

  ptr = (void *)EVP_MD_CTX_md_data();
  *(undefined8 *)((int)ptr + 0x50) = 0xff;
  memset((void *)((int)ptr + 0x60 + *(int *)((int)ptr + 0xe0)),0,0x80 - *(int *)((int)ptr + 0xe0));
  FUN_00080be8(ptr,(int)ptr + 0x60,*(undefined4 *)((int)ptr + 0xe0));
  puVar3 = (undefined4 *)((int)ptr + -8);
  do {
    puVar1 = puVar3 + 2;
    uVar2 = puVar3[3];
    *param_2 = *puVar1;
    param_2[1] = uVar2;
    param_2 = param_2 + 2;
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)((int)ptr + 0x38));
  OPENSSL_cleanse(ptr,0xe8);
  return 1;
}
