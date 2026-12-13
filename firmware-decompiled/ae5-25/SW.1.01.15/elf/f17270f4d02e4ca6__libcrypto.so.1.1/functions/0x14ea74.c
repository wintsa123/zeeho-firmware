// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：OPENSSL_sk_is_sorted
// 地址：0x14ea74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_is_sorted(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(undefined4 *)(param_1 + 8);
}
