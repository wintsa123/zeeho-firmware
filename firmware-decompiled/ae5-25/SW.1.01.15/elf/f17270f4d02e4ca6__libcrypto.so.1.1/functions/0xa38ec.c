// 功能：实现 CTLOG_STORE_get0_log_by_id：设置、写入或发送数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：CTLOG_STORE_get0_log_by_id
// 地址：0xa38ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CTLOG_STORE_get0_log_by_id(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = OPENSSL_sk_num(*param_1);
    if (iVar2 <= iVar3) {
      return 0;
    }
    iVar2 = OPENSSL_sk_value(*param_1,iVar3);
    iVar1 = memcmp((void *)(iVar2 + 4),param_2,param_3);
    iVar3 = iVar3 + 1;
  } while (iVar1 != 0);
  return iVar2;
}
