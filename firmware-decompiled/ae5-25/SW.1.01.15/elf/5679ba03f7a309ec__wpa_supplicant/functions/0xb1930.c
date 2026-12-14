// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_mul，返回处理结果。
// 名称：FUN_000b1930
// 地址：0xb1930
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b1930(undefined4 *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4)

{
  int iVar1;

  iVar1 = EC_POINT_mul((EC_GROUP *)*param_1,param_4,(BIGNUM *)0x0,param_2,param_3,
                       (BN_CTX *)param_1[2]);
  return -(uint)(iVar1 == 0);
}
