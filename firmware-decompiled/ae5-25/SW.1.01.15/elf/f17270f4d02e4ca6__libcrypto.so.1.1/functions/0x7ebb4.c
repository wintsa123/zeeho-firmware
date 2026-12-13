// 功能：功能未能确认；可见对 ERR_put_error、BIO_ctrl 的调用。
// 名称：BIO_nwrite
// 地址：0x7ebb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_nwrite(BIO *bio,char **buf,int num)

{
  uint uVar1;
  BIO_METHOD *pBVar2;

  if (bio->shutdown == 0) {
    ERR_put_error(0x20,0x7d,0x78,"crypto/bio/bss_bio.c",800);
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = BIO_ctrl(bio,0x92,num,buf);
    if (0 < (int)uVar1) {
      pBVar2 = bio[1].method;
      bio[1].method = (BIO_METHOD *)((int)&pBVar2->type + uVar1);
      bio[1].callback = bio[1].callback + ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)pBVar2,uVar1);
    }
  }
  return uVar1;
}
