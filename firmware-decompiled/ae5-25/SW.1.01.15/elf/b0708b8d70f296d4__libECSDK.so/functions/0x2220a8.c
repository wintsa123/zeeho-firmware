// 功能：实现 ERR_print_errors_cb：输出日志或调试信息；调用 CRYPTO_THREADID_current、CRYPTO_THREADID_hash、ERR_get_error_line_data、ERR_error_string_n、BIO_snprintf，使用字符串 "%lu:%s:%s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：ERR_print_errors_cb
// 地址：0x2220a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_print_errors_cb(cb *cb,void *u)

{
  ulong param3;
  ulong e;
  size_t sVar1;
  int iVar2;
  char *local_1140;
  char *local_113c;
  int local_1138;
  int local_1134;
  CRYPTO_THREADID CStack_1130;
  char acStack_1128 [256];
  char acStack_1028 [4100];

  CRYPTO_THREADID_current(&CStack_1130);
  param3 = CRYPTO_THREADID_hash(&CStack_1130);
  do {
    while( true ) {
      e = ERR_get_error_line_data(&local_1140,&local_1138,&local_113c,&local_1134);
      if (e == 0) {
        return;
      }
      ERR_error_string_n(e,acStack_1128,0x100);
      if (local_1134 << 0x1e < 0) break;
      BIO_snprintf(acStack_1028,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1128,local_1140,local_1138
                   ,"");
      sVar1 = strlen(acStack_1028);
      iVar2 = (*cb)(acStack_1028,sVar1,u);
      if (iVar2 < 1) {
        return;
      }
    }
    BIO_snprintf(acStack_1028,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1128,local_1140,local_1138,
                 local_113c);
    sVar1 = strlen(acStack_1028);
    iVar2 = (*cb)(acStack_1028,sVar1,u);
  } while (0 < iVar2);
  return;
}
