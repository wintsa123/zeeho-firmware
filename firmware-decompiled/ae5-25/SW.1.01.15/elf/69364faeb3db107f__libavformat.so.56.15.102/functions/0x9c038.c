// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_strlcatf、getaddrinfo、av_strlcat、freeaddrinfo、strlen，使用字符串 ":%d"，并访问全局量 DAT_000ca7ec，根据条件分支处理。
// 名称：FUN_0009c038
// 地址：0x9c038
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c038(char *param_1,int param_2,int param_3,char *param_4,char *param_5,int param_6,
                 char *param_7,undefined1 param_8)

{
  int iVar1;
  size_t sVar2;
  size_t __maxlen;
  addrinfo *local_48;
  undefined1 *local_44;
  addrinfo local_40;

  local_40.ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = '\0';
  local_40.ai_flags = 0;
  local_40.ai_addrlen = 0;
  local_40.ai_canonname = (char *)0x0;
  local_40.ai_addr = (sockaddr *)local_40.ai_family;
  local_40.ai_next = (addrinfo *)local_40.ai_family;
  if (param_3 != 0) {
    av_strlcatf(param_1,param_2,&DAT_000ca7ec,param_3);
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    av_strlcatf(param_1,param_2,&DAT_000ca7f4,param_4);
  }
  local_40.ai_flags = 4;
  iVar1 = getaddrinfo(param_5,(char *)0x0,&local_40,&local_48);
  if (iVar1 == 0) {
    if (local_48->ai_family == 10) {
      av_strlcat(param_1,&DAT_000ca7f8,param_2);
      av_strlcat(param_1,param_5,param_2);
      av_strlcat(param_1,"]",param_2);
    }
    else {
      av_strlcat(param_1,param_5,param_2);
    }
    freeaddrinfo(local_48);
  }
  else {
    av_strlcat(param_1,param_5,param_2);
  }
  if (-1 < param_6) {
    av_strlcatf(param_1,param_2,":%d",param_6);
  }
  if (param_7 != (char *)0x0) {
    sVar2 = strlen(param_1);
    local_44 = &param_8;
    if ((int)sVar2 < param_2) {
      __maxlen = param_2 - sVar2;
    }
    else {
      __maxlen = 0;
    }
    vsnprintf(param_1 + sVar2,__maxlen,param_7,local_44);
  }
  strlen(param_1);
  return;
}
