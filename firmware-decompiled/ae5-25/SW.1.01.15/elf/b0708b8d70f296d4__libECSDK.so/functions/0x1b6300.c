// 功能：实现 BIO_write：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_write
// 地址：0x1b6300
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_write(BIO *b,void *data,int len)

{
  long lVar1;
  _func_745 *p_Var2;

  lVar1 = 0;
  if (b != (BIO *)0x0) {
    p_Var2 = b->callback;
    if ((b->method == (BIO_METHOD *)0x0) || (b->method->bwrite == (_func_737 *)0x0)) {
      ERR_put_error(0x20,0x71,0x79,"bio_lib.c",0xe6);
      lVar1 = -2;
    }
    else if ((p_Var2 == (_func_745 *)0x0) || (lVar1 = (*p_Var2)(b,3,data,len,0,1), 0 < lVar1)) {
      if (b->init == 0) {
        ERR_put_error(0x20,0x71,0x78,"bio_lib.c",0xef);
        lVar1 = -2;
      }
      else {
        lVar1 = (*b->method->bwrite)(b,data,len);
        if (0 < lVar1) {
          b->num_write = b->num_write + lVar1;
        }
        if (p_Var2 != (_func_745 *)0x0) {
          lVar1 = (*p_Var2)(b,0x83,data,len,0,lVar1);
        }
      }
    }
  }
  return lVar1;
}
