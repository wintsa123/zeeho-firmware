// 功能：实现 BIO_puts：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_puts
// 地址：0x1b6394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_puts(BIO *bp,char *buf)

{
  long lVar1;
  _func_745 *p_Var2;

  if (((bp == (BIO *)0x0) || (bp->method == (BIO_METHOD *)0x0)) ||
     (bp->method->bputs == (_func_739 *)0x0)) {
    ERR_put_error(0x20,0x6e,0x79,"bio_lib.c",0x103);
    lVar1 = -2;
  }
  else {
    p_Var2 = bp->callback;
    if ((p_Var2 == (_func_745 *)0x0) || (lVar1 = (*p_Var2)(bp,4,buf,0,0,1), 0 < lVar1)) {
      if (bp->init == 0) {
        ERR_put_error(0x20,0x6e,0x78,"bio_lib.c",0x10d);
        lVar1 = -2;
      }
      else {
        lVar1 = (*bp->method->bputs)(bp,buf);
        if (0 < lVar1) {
          bp->num_write = bp->num_write + lVar1;
        }
        if (p_Var2 != (_func_745 *)0x0) {
          lVar1 = (*p_Var2)(bp,0x84,buf,0,0,lVar1);
        }
      }
    }
  }
  return lVar1;
}
