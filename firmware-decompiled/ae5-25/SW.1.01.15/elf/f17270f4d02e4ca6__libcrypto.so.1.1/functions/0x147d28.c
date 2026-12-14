// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、EC_GROUP_get_curve、BN_num_bits、BN_free，根据条件分支处理，返回处理结果。
// 名称：FUN_00147d28
// 地址：0x147d28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00147d28(undefined4 param_1)

{
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  int iVar1;
  int iVar2;

  a = BN_new();
  a_00 = BN_new();
  a_01 = BN_new();
  if ((a_01 == (BIGNUM *)0x0 || (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0)) ||
     (iVar2 = EC_GROUP_get_curve(param_1,a,a_00,a_01,0), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar1 = BN_num_bits(a);
    iVar2 = iVar1 + 0xe;
    if (-1 < iVar1 + 7) {
      iVar2 = iVar1 + 7;
    }
    iVar2 = iVar2 >> 3;
  }
  BN_free(a);
  BN_free(a_00);
  BN_free(a_01);
  return iVar2;
}
