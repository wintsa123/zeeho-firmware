// 功能：实现 mbedtls_ssl_get_ciphersuite_sig_pk_alg：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_get_ciphersuite_sig_pk_alg
// 地址：0x25f6c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_ciphersuite_sig_pk_alg(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 7:
    uVar1 = 1;
switchD_00025f74_caseD_4:
    return uVar1;
  case 4:
    goto switchD_00025f74_caseD_4;
  default:
    return 0;
  case 9:
  case 10:
    return 2;
  }
}
