// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、OPENSSL_sk_new_null、BIO_gets、BIO_free、strncmp，操作全局量 LAB_0006e002、LAB_0006e0cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006df88
// 地址：0x6df88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006df88(BIO *param_1,char *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t __n;
  int iVar4;
  int len;
  int iVar5;
  BIO_METHOD *type;
  char *pcVar6;
  char cVar7;
  BIO *a;
  short local_428;
  char acStack_426 [1026];

  __n = strlen(param_2);
  iVar4 = OPENSSL_sk_new_null();
  *param_3 = iVar4;
  if (iVar4 == 0) {
    return 0;
  }
  cVar7 = '\0';
  a = (BIO *)0x0;
  bVar3 = true;
  bVar1 = false;
  do {
    while( true ) {
      len = BIO_gets(param_1,(char *)&local_428,0x400);
      if (len < 1) {
        BIO_free(a);
        return 0;
      }
      if ((((int)(__n + 1) < len) && (local_428 == 0x2d2d)) &&
         (iVar5 = strncmp(acStack_426,param_2,__n), iVar5 == 0)) break;
      if (cVar7 != '\0') {
        pcVar6 = (char *)((int)&local_428 + len);
        bVar2 = false;
        do {
          while( true ) {
            pcVar6 = pcVar6 + -1;
            if (*pcVar6 == '\n') break;
            if ((*pcVar6 != '\r') || (len = len + -1, len == 0)) goto LAB_0006e002;
          }
          len = len + -1;
          bVar2 = true;
        } while (len != 0);
LAB_0006e002:
        if (bVar3) {
          if ((a != (BIO *)0x0) && (iVar5 = OPENSSL_sk_push(iVar4,a), iVar5 == 0)) {
LAB_0006e0cc:
            BIO_free(a);
            return 0;
          }
          type = BIO_s_mem();
          a = BIO_new(type);
          if (a == (BIO *)0x0) {
            return 0;
          }
          BIO_ctrl(a,0x82,0,(void *)0x0);
        }
        else if (bVar1) {
          BIO_write(a,&DAT_00174630,2);
        }
        bVar1 = bVar2;
        if (len == 0) {
          bVar3 = false;
        }
        else {
          bVar3 = false;
          BIO_write(a,&local_428,len);
        }
      }
    }
    if ((*(char *)((int)&local_428 + __n + 2) == '-') && (acStack_426[__n + 1] == '-')) {
      iVar4 = OPENSSL_sk_push(iVar4,a);
      if (iVar4 != 0) {
        return 1;
      }
      goto LAB_0006e0cc;
    }
    cVar7 = cVar7 + '\x01';
    bVar3 = true;
  } while( true );
}
