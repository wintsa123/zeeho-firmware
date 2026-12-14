// 功能：实现 clnt_sperrno：处理相关业务逻辑；调用 dcgettext，使用字符串 "RPC: Success"，并访问全局量 UNK_41e418d0，根据条件分支处理。
// 名称：clnt_sperrno
// 地址：0x41e23f50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * clnt_sperrno(clnt_stat __num)

{
  char *pcVar1;
  clnt_stat cVar2;
  int iVar3;

  cVar2 = RPC_SUCCESS;
  iVar3 = 0;
  while( true ) {
    if (__num == cVar2) {
      pcVar1 = (char *)dcgettext(&_libc_intl_domainname,
                                 "RPC: Success" + *(int *)(&UNK_41e418d0 + iVar3 * 8),5);
      return pcVar1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x12) break;
    cVar2 = *(clnt_stat *)(&UNK_41e418cc + iVar3 * 8);
  }
  pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"RPC: (unknown error code)",5);
  return pcVar1;
}
