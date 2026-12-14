// 功能：实现 DSA_security_bits：处理相关业务逻辑；调用 BN_num_bits、BN_security_bits，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DSA_security_bits
// 地址：0xaf7e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_security_bits(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;

  if ((*(BIGNUM **)(param_1 + 8) == (BIGNUM *)0x0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0xffffffff;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
  iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 0xc));
  uVar3 = BN_security_bits(iVar1,iVar2,extraout_r2,param_4);
  return uVar3;
}
