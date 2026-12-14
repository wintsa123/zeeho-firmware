// 功能：实现 OSSL_STORE_LOADER_set_close：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_LOADER_set_close
// 地址：0x150974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_LOADER_set_close(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 1;
}
