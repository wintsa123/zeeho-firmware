// 功能：实现 ERR_release_err_state_table：清理、释放相关资源或注销对象；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_release_err_state_table
// 地址：0x1b797c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_release_err_state_table(lhash_st_ERR_STATE **hash)

{
  if (DAT_00371218 != (undefined **)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b7990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)DAT_00371218[6])(hash);
    return;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if (DAT_00371218 == (undefined **)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
                    /* WARNING: Could not recover jumptable at 0x001b79c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_00371218[6])(hash);
  return;
}
