// 功能：实现 CRYPTO_get_ex_new_index：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_sk_new_null、OPENSSL_sk_push，使用字符串 "crypto/ex_data.c"，并访问全局量 DAT_001de048，根据条件分支处理。
// 名称：CRYPTO_get_ex_new_index
// 地址：0x11129c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_get_ex_new_index
              (int class_index,long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,
              undefined1 *free_func)

{
  int iVar1;
  long *ptr;
  undefined4 uVar2;

  if (0xf < (uint)class_index) {
    ERR_put_error(0xf,0x71,7,"crypto/ex_data.c",0x37);
    return -1;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de048,&LAB_00111164_1);
  if ((iVar1 == 0) || (DAT_001de004 == 0)) {
    ERR_put_error(0xf,0x71,0x41,"crypto/ex_data.c",0x3c);
    return -1;
  }
  if (DAT_001de000 == 0) {
    return -1;
  }
  CRYPTO_THREAD_write_lock();
  if ((&DAT_001de008)[class_index] == 0) {
    iVar1 = OPENSSL_sk_new_null();
    (&DAT_001de008)[class_index] = iVar1;
    if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_push(iVar1,0), iVar1 == 0)) {
      iVar1 = -1;
      ERR_put_error(0xf,100,0x41,"crypto/ex_data.c",0xac);
      goto LAB_0011132a;
    }
  }
  ptr = CRYPTO_malloc(0x14,"crypto/ex_data.c",0xb1);
  if (ptr == (long *)0x0) {
    ERR_put_error(0xf,100,0x41,"crypto/ex_data.c",0xb3);
    iVar1 = -1;
  }
  else {
    *ptr = argl;
    ptr[4] = (long)dup_func;
    ptr[1] = (long)argp;
    ptr[2] = (long)new_func;
    uVar2 = (&DAT_001de008)[class_index];
    ptr[3] = (long)free_func;
    iVar1 = OPENSSL_sk_push(uVar2,0);
    if (iVar1 == 0) {
      ERR_put_error(0xf,100,0x41,"crypto/ex_data.c",0xbd);
      CRYPTO_free(ptr);
      iVar1 = -1;
    }
    else {
      iVar1 = OPENSSL_sk_num((&DAT_001de008)[class_index]);
      iVar1 = iVar1 + -1;
      OPENSSL_sk_set((&DAT_001de008)[class_index],iVar1,ptr);
    }
  }
LAB_0011132a:
  CRYPTO_THREAD_unlock(DAT_001de000);
  return iVar1;
}
