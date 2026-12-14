// 功能：实现 OSSL_STORE_INFO_get0_NAME：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_INFO_get0_NAME
// 地址：0x1502c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get0_NAME(int *param_1)

{
  int iVar1;

  if (*param_1 == 1) {
    iVar1 = param_1[1];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
