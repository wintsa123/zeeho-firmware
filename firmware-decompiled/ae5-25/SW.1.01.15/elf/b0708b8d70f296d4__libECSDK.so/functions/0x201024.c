// 功能：实现 ec_GF2m_simple_group_get_curve：查询、读取或获取所需数据；调用 BN_copy，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_group_get_curve
// 地址：0x201024
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
ec_GF2m_simple_group_get_curve(int param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4)

{
  BIGNUM *pBVar1;
  undefined4 uVar2;

  if (((param_2 != (BIGNUM *)0x0) &&
      (pBVar1 = BN_copy(param_2,(BIGNUM *)(param_1 + 0x48)), pBVar1 == (BIGNUM *)0x0)) ||
     ((param_3 != (BIGNUM *)0x0 &&
      (pBVar1 = BN_copy(param_3,(BIGNUM *)(param_1 + 0x74)), pBVar1 == (BIGNUM *)0x0)))) {
    return 0;
  }
  uVar2 = 1;
  if ((param_4 != (BIGNUM *)0x0) &&
     (pBVar1 = BN_copy(param_4,(BIGNUM *)(param_1 + 0x88)), uVar2 = 0, pBVar1 != (BIGNUM *)0x0)) {
    uVar2 = 1;
  }
  return uVar2;
}
