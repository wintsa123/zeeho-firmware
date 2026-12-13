// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：OSSL_STORE_LOADER_set_expect
// 地址：0x15094c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_LOADER_set_expect(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 1;
}
