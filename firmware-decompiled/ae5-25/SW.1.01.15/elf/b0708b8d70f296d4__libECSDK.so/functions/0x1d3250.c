// 功能：实现 EVP_CIPHER_do_all_sorted：处理相关业务逻辑；调用 OBJ_NAME_do_all_sorted，操作全局量 LAB_001d30ec_1。
// 名称：EVP_CIPHER_do_all_sorted
// 地址：0x1d3250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_CIPHER_do_all_sorted(fn *fn,void *arg)

{
  void *local_10;
  fn *local_c;

  local_10 = arg;
  local_c = fn;
  OBJ_NAME_do_all_sorted(2,(fn *)&LAB_001d30ec_1,&local_10);
  return;
}
