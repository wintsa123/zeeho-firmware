// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 software_udf、__errno_location、read、BIO_clear_flags、BIO_fd_should_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fde8
// 地址：0x7fde8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0007fde8(BIO *param_1,char *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  ssize_t i;
  int iVar4;
  char *__buf;
  char *pcVar5;

  __buf = param_2;
  while (__buf < param_2 + param_3 + -1) {
    if (__buf == (char *)0x0) {
      OPENSSL_1_1_1 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x7fe56);
      (*pcVar1)();
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    i = read((int)param_1->ptr,__buf,1);
    BIO_clear_flags(param_1,0xf);
    if (i < 1) {
      iVar4 = BIO_fd_should_retry(i);
      if (iVar4 != 0) {
        BIO_set_flags(param_1,9);
      }
      break;
    }
    pcVar5 = __buf + 1;
    cVar2 = *__buf;
    __buf = pcVar5;
    if (cVar2 == '\n') break;
  }
  *__buf = '\0';
  if (*param_2 == '\0') {
    return;
  }
  strlen(param_2);
  return;
}
