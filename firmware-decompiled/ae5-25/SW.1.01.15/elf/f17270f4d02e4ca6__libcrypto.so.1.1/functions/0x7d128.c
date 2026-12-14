// 功能：实现 BIO_write：设置、写入或发送数据；调用 ERR_put_error、CARRY4，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d16a，根据条件分支处理。
// 名称：BIO_write
// 地址：0x7d128
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_write(BIO *b,void *data,int len)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  BIO_METHOD *pBVar4;
  code *pcVar5;
  uint local_24 [2];

  if ((len < 0) || (b == (BIO *)0x0)) {
    return 0;
  }
  if ((b->method == (BIO_METHOD *)0x0) || (b->method->bwrite == (_func_737 *)0x0)) {
    ERR_put_error(0x20,0x80,0x79,"crypto/bio/bio_lib.c",0x149);
    return -2;
  }
  pcVar5 = (code *)b->cb_arg;
  if (b->callback == (_func_745 *)0x0) {
    if (pcVar5 != (code *)0x0) goto LAB_0007d16a;
  }
  else {
    if (pcVar5 == (code *)0x0) {
      iVar1 = (*b->callback)(b,3,data,len,0,1);
    }
    else {
LAB_0007d16a:
      iVar1 = (*pcVar5)(b,3,data,len,0,0,1,0);
    }
    if (iVar1 < 1) {
      return iVar1;
    }
  }
  if (b->shutdown == 0) {
    ERR_put_error(0x20,0x80,0x78,"crypto/bio/bio_lib.c",0x153);
    return -2;
  }
  iVar1 = (*b->method->bwrite)(b,data,len);
  if (0 < iVar1) {
    pBVar4 = b[1].method;
    b[1].method = (BIO_METHOD *)((int)&pBVar4->type + local_24[0]);
    b[1].callback = b[1].callback + CARRY4((uint)pBVar4,local_24[0]);
  }
  pcVar5 = (code *)b->cb_arg;
  if (b->callback == (_func_745 *)0x0) {
    if (pcVar5 == (code *)0x0) goto LAB_0007d1f2;
  }
  else if (pcVar5 == (code *)0x0) {
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = local_24[0], -1 < (int)local_24[0])) {
      lVar3 = (*b->callback)(b,0x83,data,len,0,uVar2);
      return lVar3;
    }
    return -1;
  }
  iVar1 = (*pcVar5)(b,0x83,data,len,0,0,iVar1,local_24);
LAB_0007d1f2:
  if (iVar1 < 1) {
    return iVar1;
  }
  return local_24[0];
}
