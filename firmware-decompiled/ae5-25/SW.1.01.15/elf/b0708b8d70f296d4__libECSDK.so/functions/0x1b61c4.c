// 功能：实现 BIO_free：清理、释放相关资源或注销对象；调用 CRYPTO_add_lock、CRYPTO_free_ex_data、CRYPTO_free，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_free
// 地址：0x1b61c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_free(BIO *a)

{
  int iVar1;
  _func_743 *p_Var2;

  if (a == (BIO *)0x0) {
    return 0;
  }
  iVar1 = CRYPTO_add_lock(&a->references,-1,0x15,"bio_lib.c",0x72);
  if (iVar1 < 1) {
    if ((a->callback == (_func_745 *)0x0) ||
       (iVar1 = (*a->callback)(a,1,(char *)0x0,0,0,1), 0 < iVar1)) {
      CRYPTO_free_ex_data(0,a,&a->ex_data);
      if ((a->method != (BIO_METHOD *)0x0) &&
         (p_Var2 = a->method->destroy, p_Var2 != (_func_743 *)0x0)) {
        (*p_Var2)(a);
      }
      CRYPTO_free(a);
      return 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
