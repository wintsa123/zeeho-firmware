// 功能：实现 CT_POLICY_EVAL_CTX_set1_cert：设置、写入或发送数据；调用 X509_up_ref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CT_POLICY_EVAL_CTX_set1_cert
// 地址：0xa4158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CT_POLICY_EVAL_CTX_set1_cert(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = X509_up_ref(param_2);
  if (iVar1 != 0) {
    *param_1 = param_2;
  }
  return iVar1 != 0;
}
