// 功能：通过过程链接表转发对 EC_KEY_get_key_method_data 的调用。
// 名称：EC_KEY_get_key_method_data
// 地址：0xe4540
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EC_KEY_get_key_method_data
                 (EC_KEY *key,dup_func *dup_func,free_func *free_func,
                 clear_free_func *clear_free_func)

{
  void *pvVar1;

  pvVar1 = EC_KEY_get_key_method_data(key,dup_func,free_func,clear_free_func);
  return pvVar1;
}
