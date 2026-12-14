// 功能：实现 clnt_spcreateerror：处理相关业务逻辑；调用 __rpc_thread_createerr、strerror_r、clnt_sperrno、asprintf、FUN_41e25938，使用字符串 "%s: %s%s%s "，根据条件分支处理，读写参数对象字段。
// 名称：clnt_spcreateerror
// 地址：0x41e24164
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * clnt_spcreateerror(char *__msg)

{
  rpc_createerr *prVar1;
  clnt_stat __num;
  char *param5;
  char *param3;
  int iVar2;
  void *__ptr;
  char *param4;
  char *local_41c;
  char acStack_418 [1028];

  prVar1 = __rpc_thread_createerr();
  __num = prVar1->cf_stat;
  if (__num == RPC_SYSTEMERROR) {
    param5 = strerror_r((prVar1->cf_error).ru.RE_errno,acStack_418,0x400);
    param4 = " - ";
    __num = prVar1->cf_stat;
  }
  else if (__num == RPC_RPCBFAILURE) {
    param5 = clnt_sperrno((prVar1->cf_error).re_status);
    param4 = " - ";
    __num = prVar1->cf_stat;
  }
  else {
    param5 = "";
    param4 = "";
  }
  param3 = clnt_sperrno(__num);
  iVar2 = asprintf(&local_41c,"%s: %s%s%s\n",__msg,param3,param4,param5);
  if (iVar2 < 0) {
    local_41c = (char *)0x0;
  }
  else {
    iVar2 = FUN_41e25938();
    __ptr = *(void **)(iVar2 + 0x98);
    *(char **)(iVar2 + 0x98) = local_41c;
    free(__ptr);
  }
  return local_41c;
}
