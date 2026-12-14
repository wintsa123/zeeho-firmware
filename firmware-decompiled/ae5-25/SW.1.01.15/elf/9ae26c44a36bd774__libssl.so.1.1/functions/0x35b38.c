// 功能：实现 SSL_get_error：输出日志或调试信息；调用 ERR_peek_error、SSL_want、SSL_get_rbio、BIO_test_flags、BIO_get_retry_reason，操作全局量 LAB_00035ba2、LAB_00035b7e，根据条件分支处理，读写参数对象字段。
// 名称：SSL_get_error
// 地址：0x35b38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_error(SSL *s,int ret_code)

{
  ulong uVar1;
  int iVar2;
  BIO *b;

  if (0 < ret_code) {
    return 0;
  }
  uVar1 = ERR_peek_error();
  if (uVar1 != 0) {
    if (uVar1 >> 0x18 == 2) {
      return 5;
    }
    return 1;
  }
  iVar2 = SSL_want(s);
  if (iVar2 == 3) {
    b = SSL_get_rbio(s);
    iVar2 = BIO_test_flags(b,1);
    if (iVar2 != 0) {
      return 2;
    }
    iVar2 = BIO_test_flags(b,2);
    if (iVar2 != 0) {
      return 3;
    }
    iVar2 = BIO_test_flags(b,4);
    if (iVar2 == 0) goto LAB_00035ba2;
LAB_00035b7e:
    iVar2 = BIO_get_retry_reason(b);
    if (iVar2 == 2) {
      iVar2 = 7;
    }
    else {
      if (iVar2 != 3) {
        return 5;
      }
      iVar2 = 8;
    }
  }
  else {
LAB_00035ba2:
    iVar2 = SSL_want(s);
    if (iVar2 == 2) {
      b = s->rbio;
      iVar2 = BIO_test_flags(b,2);
      if (iVar2 != 0) {
        return 3;
      }
      iVar2 = BIO_test_flags(b,1);
      if (iVar2 != 0) {
        return 2;
      }
      iVar2 = BIO_test_flags(b,4);
      if (iVar2 != 0) goto LAB_00035b7e;
    }
    iVar2 = SSL_want(s);
    if (iVar2 != 4) {
      iVar2 = SSL_want(s);
      if (iVar2 == 5) {
        iVar2 = 9;
      }
      else {
        iVar2 = SSL_want(s);
        if (iVar2 != 6) {
          iVar2 = SSL_want(s);
          if (iVar2 == 7) {
            return 0xb;
          }
          if (-1 < s->new_session << 0x1e) {
            return 5;
          }
          if (*(int *)(s->mac_flags + 0xe0) == 0) {
            iVar2 = 6;
          }
          else {
            iVar2 = 5;
          }
          return iVar2;
        }
        iVar2 = 10;
      }
    }
  }
  return iVar2;
}
