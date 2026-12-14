// 功能：实现 BIO_read：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_read
// 地址：0x1b626c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_read(BIO *b,void *data,int len)

{
  long lVar1;
  _func_745 *p_Var2;

  if (((b == (BIO *)0x0) || (b->method == (BIO_METHOD *)0x0)) ||
     (b->method->bread == (_func_738 *)0x0)) {
    ERR_put_error(0x20,0x6f,0x79,"bio_lib.c",0xc4);
    lVar1 = -2;
  }
  else {
    p_Var2 = b->callback;
    if ((p_Var2 == (_func_745 *)0x0) || (lVar1 = (*p_Var2)(b,2,data,len,0,1), 0 < lVar1)) {
      if (b->init == 0) {
        ERR_put_error(0x20,0x6f,0x78,"bio_lib.c",0xce);
        lVar1 = -2;
      }
      else {
        lVar1 = (*b->method->bread)(b,data,len);
        if (0 < lVar1) {
          b->num_read = b->num_read + lVar1;
        }
        if (p_Var2 != (_func_745 *)0x0) {
          lVar1 = (*p_Var2)(b,0x82,data,len,0,lVar1);
        }
      }
    }
  }
  return lVar1;
}
