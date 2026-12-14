// 功能：实现 OPENSSL_sk_is_sorted：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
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
