// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_is_at_infinity、BN_is_zero、BN_usub，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f7838
// 地址：0xf7838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000f7838(EC_GROUP *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = BN_is_zero(*(undefined4 *)(param_2 + 0xc)), iVar1 == 0)) {
    iVar1 = BN_usub(*(BIGNUM **)(param_2 + 0xc),*(BIGNUM **)(param_1 + 0x24),
                    *(BIGNUM **)(param_2 + 0xc));
    return iVar1;
  }
  return 1;
}
