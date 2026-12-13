// 功能：功能未能确认；可见对 BIO_ctrl 的调用。
// 名称：BIO_ptr_ctrl
// 地址：0x7d714
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * BIO_ptr_ctrl(BIO *bp,int cmd,long larg)

{
  long lVar1;
  char *local_c;

  local_c = (char *)0x0;
  lVar1 = BIO_ctrl(bp,cmd,larg,&local_c);
  if (lVar1 < 1) {
    local_c = (char *)0x0;
  }
  return local_c;
}
