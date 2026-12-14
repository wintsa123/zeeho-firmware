// 功能：实现 DH_set0_key：设置、写入或发送数据；调用 BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DH_set0_key
// 地址：0xacf8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_set0_key(int param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = param_2;
  }
  if (param_3 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = param_3;
  }
  return 1;
}
