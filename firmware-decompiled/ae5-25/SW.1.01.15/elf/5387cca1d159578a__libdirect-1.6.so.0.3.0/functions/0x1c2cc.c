// 功能：功能未能确认；可见对 direct_snprintf、__isoc99_sscanf 的调用。
// 名称：FUN_0001c2cc
// 地址：0x1c2cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c2cc(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  addrinfo *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  byte local_4c [4];
  addrinfo local_48;

  direct_snprintf(param_2,0x200,&DAT_00022e60);
  iVar1 = FUN_0001c028(param_1,param_2,0x200);
  if ((iVar1 == 0xe3) && (pcVar3 = param_2 + 4, param_2[4] != '\0')) {
    do {
      iVar1 = __isoc99_sscanf(pcVar3,"%u,%u,%u,%u,%u,%u",&local_60,&local_5c,&local_58,&local_54,
                              &local_50,local_4c);
      if (iVar1 == 6) {
        iVar1 = direct_snprintf(param_2,0x200,"%u.%u.%u.%u",local_60,local_5c,local_58,local_54);
        direct_snprintf(param_2 + iVar1 + 1,0x1ff - iVar1,&DAT_00022e88,
                        (uint)local_4c[0] | (local_50 & 0xff) << 8);
        local_48.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_48.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_48.ai_protocol = 0;
        local_48.ai_socktype = 1;
        local_48.ai_canonname = (char *)0x0;
        local_48.ai_flags = 2;
        local_48.ai_family = 0;
        local_48.ai_next = (addrinfo *)local_48.ai_addrlen;
        iVar1 = getaddrinfo(param_2,param_2 + iVar1 + 1,&local_48,&local_64);
        if (iVar1 == 0) {
          uVar2 = FUN_0001b1b0(local_64,1,6,param_1 + 8);
          freeaddrinfo(local_64);
          return uVar2;
        }
        return 0x192fa3a9;
      }
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  return 0x192fa3a9;
}
