// 功能：实现 EC_KEY_get_key_method_data：查询、读取或获取所需数据；调用 CRYPTO_lock、EC_EX_DATA_get_data，使用字符串 "ec_key.c"。
// 名称：EC_KEY_get_key_method_data
// 地址：0x1c8d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EC_KEY_get_key_method_data
                 (EC_KEY *key,dup_func *dup_func,free_func *free_func,
                 clear_free_func *clear_free_func)

{
  void *pvVar1;

  CRYPTO_lock(5,0x21,"ec_key.c",0x1fe);
  pvVar1 = (void *)EC_EX_DATA_get_data(*(undefined4 *)(key + 0x20),dup_func,free_func,
                                       clear_free_func);
  CRYPTO_lock(6,0x21,"ec_key.c",0x202);
  return pvVar1;
}
