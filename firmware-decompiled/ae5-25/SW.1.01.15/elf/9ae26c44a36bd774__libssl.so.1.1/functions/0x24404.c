// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、FUN_00024188、FUN_000241c0、CRYPTO_free，使用字符串 "ssl/record/rec_layer_d1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024404
// 地址：0x24404
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00024404(int param_1)

{
  void *ptr;
  undefined4 uVar1;
  int iVar2;

  ptr = CRYPTO_malloc(0x44,"ssl/record/rec_layer_d1.c",0x17);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x27b,0x41,"ssl/record/rec_layer_d1.c",0x18);
    return 0;
  }
  *(void **)(param_1 + 0x8e8) = ptr;
  uVar1 = FUN_00024188();
  *(undefined4 *)((int)ptr + 0x20) = uVar1;
  uVar1 = FUN_00024188();
  *(undefined4 *)((int)ptr + 0x28) = uVar1;
  iVar2 = FUN_00024188();
  *(int *)((int)ptr + 0x30) = iVar2;
  if ((*(int *)((int)ptr + 0x20) == 0) || (iVar2 == 0 || *(int *)((int)ptr + 0x28) == 0)) {
    FUN_000241c0(*(int *)((int)ptr + 0x20));
    FUN_000241c0(*(undefined4 *)((int)ptr + 0x28));
    FUN_000241c0(*(undefined4 *)((int)ptr + 0x30));
    CRYPTO_free(ptr);
    *(undefined4 *)(param_1 + 0x8e8) = 0;
    return 0;
  }
  return 1;
}
