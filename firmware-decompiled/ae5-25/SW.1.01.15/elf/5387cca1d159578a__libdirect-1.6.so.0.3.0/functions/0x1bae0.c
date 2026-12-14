// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001b99c、direct_snprintf、getaddrinfo、FUN_0001b1b0、direct_messages_error，使用字符串 "%d"，并访问全局量 LAB_0001beb8_1，根据条件分支处理。
// 名称：FUN_0001bae0
// 地址：0x1bae0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001bae0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_48 [16];
  addrinfo local_38;

  if (param_3 == 6) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  FUN_0001b99c(param_2,param_1 + 0x2c,param_1 + 0x30,param_1 + 0x38,param_1 + 0x3c,param_1 + 0x44);
  direct_snprintf(acStack_48,0x10,"%d",*(undefined4 *)(param_1 + 0x30));
  local_38.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38.ai_protocol = 0;
  local_38.ai_canonname = (char *)0x0;
  local_38.ai_flags = 2;
  local_38.ai_family = 0;
  local_38.ai_socktype = iVar2;
  local_38.ai_next = (addrinfo *)local_38.ai_addrlen;
  iVar1 = getaddrinfo(*(char **)(param_1 + 0x2c),acStack_48,&local_38,(addrinfo **)(param_1 + 0x34))
  ;
  if (iVar1 == 0) {
    iVar2 = FUN_0001b1b0(*(undefined4 *)(param_1 + 0x34),iVar2,param_3,param_1 + 0x28);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 **)(param_1 + 0x54) = &LAB_0001beb8_1;
      *(undefined4 *)(param_1 + 0x58) = 0x1b355;
      *(undefined4 *)(param_1 + 0x5c) = 0x1c255;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("Direct/Stream: failed to resolve host \'%s\'!\n",*(undefined4 *)(param_1 + 0x2c));
      return 0x192fa3a9;
    }
    iVar2 = 0x192fa3a9;
  }
  return iVar2;
}
