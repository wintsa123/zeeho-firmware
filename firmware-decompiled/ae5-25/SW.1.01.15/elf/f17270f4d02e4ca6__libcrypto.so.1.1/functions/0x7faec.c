// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、__errno_location、FUN_000787a0、FUN_00078798、sendto，根据条件分支处理，返回处理结果。
// 名称：FUN_0007faec
// 地址：0x7faec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007faec(BIO *param_1,char *param_2)

{
  size_t __n;
  ulong *puVar1;
  int iVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  int iVar3;
  bio_st *pbVar4;
  void *__fd;

  __n = strlen(param_2);
  pbVar4 = param_1->next_bio;
  puVar1 = (ulong *)__errno_location();
  *puVar1 = 0;
  if (pbVar4[1].num_read == 0) {
    __addr_len = FUN_000787a0(pbVar4);
    __fd = param_1->ptr;
    __addr = (sockaddr *)FUN_00078798(pbVar4);
    iVar2 = sendto((int)__fd,param_2,__n,0,__addr,__addr_len);
    BIO_clear_flags(param_1,0xf);
  }
  else {
    iVar2 = write((int)param_1->ptr,param_2,__n);
    BIO_clear_flags(param_1,0xf);
  }
  if (((iVar2 < 1) && (iVar2 + 1U < 2)) && (iVar3 = BIO_dgram_non_fatal_error(*puVar1), iVar3 != 0))
  {
    BIO_set_flags(param_1,10);
    pbVar4[1].num_write = *puVar1;
  }
  return iVar2;
}
