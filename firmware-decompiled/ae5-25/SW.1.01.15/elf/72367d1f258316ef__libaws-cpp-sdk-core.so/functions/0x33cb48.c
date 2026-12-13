// 功能：功能未能确认；可见对 getaddrinfo、memcpy 的调用。
// 名称：FUN_0033cb48
// 地址：0x33cb48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0033cb48(char *param_1,void *param_2,socklen_t *param_3,int *param_4)

{
  int iVar1;
  addrinfo *local_2c;
  addrinfo aStack_28;

  memset(&aStack_28,0,0x20);
  aStack_28.ai_family = 0;
  aStack_28.ai_socktype = 2;
  iVar1 = getaddrinfo(param_1,(char *)0x0,&aStack_28,&local_2c);
  if (iVar1 == 0) {
    memcpy(param_2,local_2c->ai_addr,local_2c->ai_addrlen);
    *param_3 = local_2c->ai_addrlen;
    *param_4 = local_2c->ai_family;
    freeaddrinfo(local_2c);
  }
  return iVar1 == 0;
}
