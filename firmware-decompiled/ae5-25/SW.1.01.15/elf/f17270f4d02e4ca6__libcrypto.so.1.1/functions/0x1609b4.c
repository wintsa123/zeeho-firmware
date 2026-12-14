// 功能：实现 X509_VERIFY_PARAM_get0：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_value，操作全局量 DAT_001d53f0、DAT_001df5a4，根据条件分支处理，读写参数对象字段。
// 名称：X509_VERIFY_PARAM_get0
// 地址：0x1609b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * X509_VERIFY_PARAM_get0(int param_1)

{
  undefined *puVar1;

  if (param_1 < 5) {
    return &DAT_001d53f0 + param_1 * 0x40;
  }
  puVar1 = (undefined *)OPENSSL_sk_value(DAT_001df5a4,param_1 + -5);
  return puVar1;
}
