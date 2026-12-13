// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：PEM_read
// 地址：0x1e2d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_read(FILE *fp,char **name,char **header,uchar **data,long *len)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x6c,7,"pem_lib.c",0x295);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = PEM_read_bio(bp,name,header,data,len);
  BIO_free(bp);
  return iVar1;
}
