// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_add，返回处理结果。
// 名称：FUN_000b1416
// 地址：0xb1416
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b1416(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  int iVar1;

  iVar1 = BN_add(param_3,param_1,param_2);
  return -(uint)(iVar1 == 0);
}
