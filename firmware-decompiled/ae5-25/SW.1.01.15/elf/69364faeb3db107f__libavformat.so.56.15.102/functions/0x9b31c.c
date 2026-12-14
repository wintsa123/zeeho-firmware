// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_url_split、FUN_0009b108、memcpy、freeaddrinfo、FUN_00070348，使用字符串 "connect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b31c
// 地址：0x9b31c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b31c(int param_1,char *param_2)

{
  addrinfo *__ai;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  sockaddr *__addr;
  int iVar5;
  socklen_t sVar6;
  undefined4 local_130;
  char acStack_12c [12];
  undefined1 auStack_120 [256];

  iVar5 = *(int *)(param_1 + 8);
  av_url_split(0,0,0,0,auStack_120,0x100,&local_130,0,0,param_2);
  __ai = (addrinfo *)FUN_0009b108(auStack_120,local_130,0,0);
  if (__ai == (addrinfo *)0x0) {
    uVar1 = 0xfffffffb;
    *(undefined4 *)(iVar5 + 0xa8) = 0xfffffffb;
  }
  else {
    __addr = (sockaddr *)(iVar5 + 0x28);
    memcpy(__addr,__ai->ai_addr,__ai->ai_addrlen);
    sVar6 = __ai->ai_addrlen;
    freeaddrinfo(__ai);
    *(socklen_t *)(iVar5 + 0xa8) = sVar6;
    if ((int)sVar6 < 0) {
      uVar1 = 0xfffffffb;
    }
    else {
      uVar1 = FUN_00070348(__addr);
      *(undefined4 *)(iVar5 + 0x14) = uVar1;
      pcVar2 = strchr(param_2,0x3f);
      if (pcVar2 != (char *)0x0) {
        iVar3 = av_find_info_tag(acStack_12c,10,"connect",pcVar2);
        if (iVar3 != 0) {
          iVar3 = *(int *)(iVar5 + 0xac);
          lVar4 = strtol(acStack_12c,(char **)0x0,10);
          *(long *)(iVar5 + 0xac) = lVar4;
          if ((iVar3 == 0 && lVar4 != 0) &&
             (iVar3 = connect(*(int *)(iVar5 + 4),__addr,*(socklen_t *)(iVar5 + 0xa8)), iVar3 != 0))
          {
            *(undefined4 *)(iVar5 + 0xac) = 0;
            FUN_0009ad38(param_1,0x10,"connect");
            return 0xfffffffb;
          }
        }
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
