// 功能：实现 BN_mod_add_quick：设置、写入或发送数据；调用 FUN_000910c8、FUN_00090da4，根据条件分支处理，返回处理结果。
// 名称：BN_mod_add_quick
// 地址：0x91214
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_add_quick(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m)

{
  int iVar1;

  iVar1 = FUN_000910c8();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00090da4(r);
  return iVar1;
}
