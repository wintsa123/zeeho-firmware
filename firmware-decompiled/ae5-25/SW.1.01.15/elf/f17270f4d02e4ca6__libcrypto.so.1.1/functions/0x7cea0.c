// 功能：实现 BIO_read：查询、读取或获取所需数据；调用 ERR_put_error、CARRY4，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007cf44，根据条件分支处理。
// 名称：BIO_read
// 地址：0x7cea0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_read(BIO *b,void *data,int len)

{
  int iVar1;
  uint uVar2;
  stack_st_void *psVar3;
  code *pcVar4;
  uint local_24 [2];

  if (len < 0) {
    return 0;
  }
  if (((b == (BIO *)0x0) || (b->method == (BIO_METHOD *)0x0)) ||
     (b->method->bputs == (_func_739 *)0x0)) {
    ERR_put_error(0x20,0x78,0x79,"crypto/bio/bio_lib.c",0x100);
    return -2;
  }
  pcVar4 = (code *)b->cb_arg;
  if (b->callback == (_func_745 *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007cf44;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      iVar1 = (*b->callback)(b,2,data,len,0,1);
    }
    else {
LAB_0007cf44:
      iVar1 = (*pcVar4)(b,2,data,len,0,0,1,0);
    }
    if (iVar1 < 1) {
      return iVar1;
    }
  }
  if (b->shutdown == 0) {
    ERR_put_error(0x20,0x78,0x78,"crypto/bio/bio_lib.c",0x10a);
    return -2;
  }
  iVar1 = (*b->method->bputs)(b,data);
  if (0 < iVar1) {
    psVar3 = (b->ex_data).sk;
    (b->ex_data).sk = (stack_st_void *)((int)&(psVar3->stack).num + local_24[0]);
    (b->ex_data).dummy = (b->ex_data).dummy + (uint)CARRY4((uint)psVar3,local_24[0]);
  }
  pcVar4 = (code *)b->cb_arg;
  if (b->callback == (_func_745 *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007cf5e;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      uVar2 = 0;
      if ((iVar1 != 0) && (uVar2 = local_24[0], (int)local_24[0] < 0)) {
        return -1;
      }
      local_24[0] = (*b->callback)(b,0x82,data,len,0,uVar2);
      if ((int)local_24[0] < 0) {
        return local_24[0];
      }
      goto LAB_0007cf7a;
    }
LAB_0007cf5e:
    iVar1 = (*pcVar4)(b,0x82,data,len,0,0,iVar1,local_24);
  }
  if (iVar1 < 1) {
    return iVar1;
  }
LAB_0007cf7a:
  if ((uint)len < local_24[0]) {
    ERR_put_error(0x20,0x78,0x44,"crypto/bio/bio_lib.c",0x119);
    local_24[0] = 0xffffffff;
  }
  return local_24[0];
}
