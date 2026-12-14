// 功能：实现 ERR_print_errors_cb：输出日志或调试信息；调用 CRYPTO_THREAD_get_current_id、ERR_get_error_line_data、ERR_error_string_n、BIO_snprintf、strlen，使用字符串 "%lu:%s:%s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：ERR_print_errors_cb
// 地址：0x100fa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_print_errors_cb(cb *cb,void *u)

{
  pthread_t param3;
  ulong e;
  size_t sVar1;
  int iVar2;
  char *local_1138;
  char *local_1134;
  int local_1130;
  int local_112c;
  char acStack_1128 [256];
  char acStack_1028 [4100];

  param3 = CRYPTO_THREAD_get_current_id();
  do {
    while( true ) {
      e = ERR_get_error_line_data(&local_1138,&local_1130,&local_1134,&local_112c);
      if (e == 0) {
        return;
      }
      ERR_error_string_n(e,acStack_1128,0x100);
      if (local_112c << 0x1e < 0) break;
      BIO_snprintf(acStack_1028,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1128,local_1138,local_1130
                   ,"");
      sVar1 = strlen(acStack_1028);
      iVar2 = (*cb)(acStack_1028,sVar1,u);
      if (iVar2 < 1) {
        return;
      }
    }
    BIO_snprintf(acStack_1028,0x1000,"%lu:%s:%s:%d:%s\n",param3,acStack_1128,local_1138,local_1130,
                 local_1134);
    sVar1 = strlen(acStack_1028);
    iVar2 = (*cb)(acStack_1028,sVar1,u);
  } while (0 < iVar2);
  return;
}
