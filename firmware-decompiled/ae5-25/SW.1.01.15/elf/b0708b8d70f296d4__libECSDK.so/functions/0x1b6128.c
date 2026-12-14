// 功能：实现 BIO_set：设置、写入或发送数据；调用 CRYPTO_new_ex_data、CRYPTO_free_ex_data，根据条件分支处理，返回处理结果。
// 名称：BIO_set
// 地址：0x1b6128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_set(BIO *a,BIO_METHOD *type)

{
  int iVar1;

  a->method = type;
  a->callback = (_func_745 *)0x0;
  a->cb_arg = (char *)0x0;
  a->init = 0;
  a->flags = 0;
  a->retry_reason = 0;
  a->num = 0;
  a->ptr = (void *)0x0;
  a->next_bio = (bio_st *)0x0;
  a->prev_bio = (bio_st *)0x0;
  a->num_read = 0;
  a->num_write = 0;
  a->shutdown = 1;
  a->references = 1;
  CRYPTO_new_ex_data(0,a,&a->ex_data);
  if ((type->create == (_func_742 *)0x0) || (iVar1 = (*type->create)(a), iVar1 != 0)) {
    return 1;
  }
  CRYPTO_free_ex_data(0,a,&a->ex_data);
  return 0;
}
