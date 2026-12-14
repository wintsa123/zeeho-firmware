// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_bn2binpad、BN_num_bits、BN_bn2bin，根据条件分支处理，返回处理结果。
// 名称：FUN_000b13c6
// 地址：0xb13c6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000b13c6(BIGNUM *param_1,uchar *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_4 <= param_3) {
    if (param_4 != 0) {
      uVar1 = BN_bn2binpad(param_1,param_2,param_4,param_4);
      return uVar1;
    }
    iVar2 = BN_num_bits(param_1);
    iVar3 = iVar2 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    if ((uint)(iVar3 >> 3) <= param_3) {
      BN_bn2bin(param_1,param_2);
      return iVar3 >> 3;
    }
  }
  return 0xffffffff;
}
