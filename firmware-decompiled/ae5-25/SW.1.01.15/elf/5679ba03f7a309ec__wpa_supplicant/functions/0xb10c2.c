// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_bin2bn、DH_size、FUN_00020e90、DH_compute_key、FUN_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b10c2
// 地址：0xb10c2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b10c2(DH *param_1,int param_2)

{
  BIGNUM *pub_key;
  int iVar1;
  int iVar2;

  if ((param_1 != (DH *)0x0) &&
     (pub_key = BN_bin2bn(*(uchar **)(param_2 + 8),*(int *)(param_2 + 4),(BIGNUM *)0x0),
     pub_key != (BIGNUM *)0x0)) {
    DH_size(param_1);
    iVar1 = FUN_00020e90();
    if ((iVar1 != 0) && (iVar2 = DH_compute_key(*(uchar **)(iVar1 + 8),pub_key,param_1), -1 < iVar2)
       ) {
      FUN_00020f7a(iVar1);
      BN_clear_free(pub_key);
      return iVar1;
    }
    BN_clear_free(pub_key);
    FUN_00020f5e(iVar1);
  }
  return 0;
}
