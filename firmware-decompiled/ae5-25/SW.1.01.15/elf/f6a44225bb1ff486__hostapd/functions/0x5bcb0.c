// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 free、EVP_PKEY_free、FUN_00033614，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005bcb0
// 地址：0x5bcb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005bcb0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x20));
  free(*(void **)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 0x24));
  EVP_PKEY_free(*(EVP_PKEY **)((int)param_1 + 0xac));
  FUN_00033614(*(undefined4 *)((int)param_1 + 0xfc));
  free(param_1);
  return;
}
