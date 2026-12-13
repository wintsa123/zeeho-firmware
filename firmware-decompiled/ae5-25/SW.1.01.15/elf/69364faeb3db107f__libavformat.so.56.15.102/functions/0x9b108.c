// 功能：功能未能确认；可见对 snprintf、getaddrinfo 的调用。
// 名称：FUN_0009b108
// 地址：0x9b108
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

addrinfo * FUN_0009b108(char *param_1,int param_2,int param_3,int param_4)

{
  int __ecode;
  char *pcVar1;
  addrinfo *local_4c;
  char acStack_48 [16];
  addrinfo local_38;

  local_38.ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = (addrinfo *)0x0;
  local_38.ai_flags = 0;
  local_38.ai_addrlen = 0;
  local_38.ai_canonname = (char *)0x0;
  local_38.ai_addr = (sockaddr *)local_38.ai_family;
  local_38.ai_next = (addrinfo *)local_38.ai_family;
  if (param_2 < 1) {
    pcVar1 = "0";
  }
  else {
    pcVar1 = acStack_48;
    snprintf(pcVar1,0x10,"%d",param_2);
  }
  if ((param_1 != (char *)0x0) && (*param_1 == '\0' || *param_1 == '?')) {
    param_1 = (char *)0x0;
  }
  local_38.ai_socktype = 2;
  local_38.ai_flags = param_4;
  local_38.ai_family = param_3;
  __ecode = getaddrinfo(param_1,pcVar1,&local_38,&local_4c);
  if (__ecode == 0) {
    return local_4c;
  }
  local_4c = (addrinfo *)0x0;
  pcVar1 = gai_strerror(__ecode);
  av_log(0,0x10,"udp_resolve_host: %s\n",pcVar1);
  return local_4c;
}
