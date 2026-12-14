// 功能：实现 nl_addr_resolve：解析输入并执行相应处理流程；调用 nl_addr_fill_sockaddr、getnameinfo、nl_syserr2nlerr，根据条件分支处理。
// 名称：nl_addr_resolve
// 地址：0x16b38
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_resolve(undefined4 param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  socklen_t local_30;
  sockaddr sStack_2c;

  local_30 = 0x1c;
  iVar1 = nl_addr_fill_sockaddr(param_1,&sStack_2c,&local_30);
  if ((-1 < iVar1) &&
     (iVar1 = getnameinfo(&sStack_2c,local_30,param_2,param_3,(char *)0x0,0,8), iVar1 < 0)) {
    nl_syserr2nlerr(iVar1);
  }
  return;
}
