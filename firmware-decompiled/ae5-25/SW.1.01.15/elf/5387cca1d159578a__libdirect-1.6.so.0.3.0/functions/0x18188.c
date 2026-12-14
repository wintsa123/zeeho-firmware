// 功能：实现 direct_hash_destroy：清理、释放相关资源或注销对象；调用 direct_hash_deinit、direct_free。
// 名称：direct_hash_destroy
// 地址：0x18188
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_destroy(void *param_1)

{
  direct_hash_deinit();
  direct_free(param_1);
  return;
}
