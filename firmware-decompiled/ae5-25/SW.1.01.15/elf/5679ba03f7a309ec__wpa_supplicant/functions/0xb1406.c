// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_rand_range，根据条件分支处理，返回处理结果。
// 名称：FUN_000b1406
// 地址：0xb1406
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b1406(BIGNUM *param_1,BIGNUM *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = BN_rand_range(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
