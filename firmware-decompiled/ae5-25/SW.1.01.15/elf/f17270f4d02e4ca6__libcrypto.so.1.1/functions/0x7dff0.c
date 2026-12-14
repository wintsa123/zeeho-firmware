// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_write、BIO_copy_next_retry、FUN_0007dc68，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0007dff0
// 地址：0x7dff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007dff0(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  bio_st *pbVar2;

  BIO_clear_flags(param_1,0xf);
  pbVar2 = param_1->next_bio;
  do {
    if (param_1->prev_bio != (BIO *)0x0) {
      iVar1 = BIO_write(param_1->prev_bio,param_2,param_3);
      BIO_copy_next_retry(param_1);
      return iVar1;
    }
    iVar1 = FUN_0007dc68(param_1,pbVar2);
  } while (0 < iVar1);
  return iVar1;
}
