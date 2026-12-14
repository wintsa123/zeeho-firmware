// 功能：实现 BIO_dup_chain：处理相关业务逻辑；调用 BIO_new、BIO_ctrl、CRYPTO_dup_ex_data、BIO_free、BIO_free_all，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BIO_dup_chain
// 地址：0x1b6730
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_dup_chain(BIO *in)

{
  BIO *b;
  BIO *a;
  int iVar1;
  long lVar2;
  BIO *pBVar3;
  BIO *a_00;
  char *pcVar4;
  int iVar5;
  _func_745 *p_Var6;

  if (in != (BIO *)0x0) {
    a = BIO_new(in->method);
    a_00 = (BIO *)0x0;
    b = (BIO *)0x0;
    while (a != (BIO *)0x0) {
      pcVar4 = in->cb_arg;
      p_Var6 = in->callback;
      iVar5 = in->flags;
      a->init = in->init;
      iVar1 = in->shutdown;
      a->flags = iVar5;
      iVar5 = in->num;
      a->shutdown = iVar1;
      a->callback = p_Var6;
      a->num = iVar5;
      a->cb_arg = pcVar4;
      lVar2 = BIO_ctrl(in,0xc,0,a);
      if ((lVar2 == 0) || (iVar1 = CRYPTO_dup_ex_data(0,&a->ex_data,&in->ex_data), iVar1 == 0)) {
        BIO_free(a);
        BIO_free_all(a_00);
        return (BIO *)0x0;
      }
      if (a_00 == (BIO *)0x0) {
        in = in->next_bio;
        a_00 = a;
      }
      else {
        BIO_push(b,a);
        in = in->next_bio;
      }
      if (in == (bio_st *)0x0) {
        return a_00;
      }
      pBVar3 = BIO_new(in->method);
      b = a;
      a = pBVar3;
    }
    BIO_free_all(a_00);
  }
  return (BIO *)0x0;
}
