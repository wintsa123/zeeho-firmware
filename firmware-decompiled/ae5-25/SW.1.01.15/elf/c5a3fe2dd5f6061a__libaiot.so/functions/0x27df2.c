// 功能：实现 mbedtls_ssl_md_alg_from_hash：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_md_alg_from_hash
// 地址：0x27df2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_md_alg_from_hash(int param_1)

{
  if (param_1 - 2U < 5) {
    param_1 = param_1 + 2;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}
