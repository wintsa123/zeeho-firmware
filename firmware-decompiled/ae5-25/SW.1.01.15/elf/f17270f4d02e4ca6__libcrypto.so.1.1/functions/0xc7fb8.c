// 功能：实现 ECDSA_SIG_set0：设置、写入或发送数据；调用 BN_clear_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ECDSA_SIG_set0
// 地址：0xc7fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ECDSA_SIG_set0(int *param_1,int param_2,int param_3)

{
  if (param_3 == 0 || param_2 == 0) {
    return 0;
  }
  BN_clear_free((BIGNUM *)*param_1);
  BN_clear_free((BIGNUM *)param_1[1]);
  *param_1 = param_2;
  param_1[1] = param_3;
  return 1;
}
