// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_rshift，根据条件分支处理，返回处理结果。
// 名称：FUN_000b15ec
// 地址：0xb15ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b15ec(BIGNUM *param_1,int param_2,BIGNUM *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = BN_rshift(param_1,param_3,param_2);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
