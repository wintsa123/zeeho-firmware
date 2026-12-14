// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、BN_copy，使用字符串 "crypto/ec/ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdd68
// 地址：0xcdd68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000cdd68(int param_1,BIGNUM *param_2)

{
  BIGNUM *pBVar1;

  if (*(BIGNUM **)(param_1 + 0x50) == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xd1,0x6f,"crypto/ec/ecp_mont.c",0xeb);
    return false;
  }
  pBVar1 = BN_copy(param_2,*(BIGNUM **)(param_1 + 0x50));
  return pBVar1 != (BIGNUM *)0x0;
}
