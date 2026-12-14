// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_0005fa80、free、strchr，使用字符串 "own="，并访问全局量 DAT_000b0e4b，根据条件分支处理。
// 名称：FUN_0006b574
// 地址：0x6b574
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b574(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  void *__dest;
  undefined4 uVar4;
  size_t __n;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar2 = atoi(pcVar1 + 5);
  iVar2 = FUN_0005fa80(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar2);
  if (iVar2 == 0) {
    pcVar1 = "DPP: Identified bootstrap info not found";
  }
  else {
    if (*(int *)(iVar2 + 0xc) == 1) {
      param_1[0x24b] = iVar2;
      *(undefined4 *)(iVar2 + 0xf4) = 0;
      free((void *)param_1[0x24d]);
      param_1[0x24d] = 0;
      pcVar1 = strstr(param_2," identifier=");
      if (pcVar1 != (char *)0x0) {
        pcVar1 = pcVar1 + 0xc;
        pcVar3 = strchr(pcVar1,0x20);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        __n = (int)pcVar3 - (int)pcVar1;
        __dest = malloc(__n + 1);
        param_1[0x24d] = __dest;
        if (__dest == (void *)0x0) {
          return 0xffffffff;
        }
        memcpy(__dest,pcVar1,__n);
        *(undefined1 *)((int)__dest + __n) = 0;
      }
      pcVar1 = strstr(param_2," code=");
      if (pcVar1 == (char *)0x0) {
        return 0xffffffff;
      }
      free((void *)param_1[0x24c]);
      pcVar1 = strdup(pcVar1 + 6);
      param_1[0x24c] = pcVar1;
      if (pcVar1 == (char *)0x0) {
        return 0xffffffff;
      }
      pcVar1 = strstr(param_2," init=1");
      pcVar3 = strstr(param_2," init=2");
      if ((pcVar1 != (char *)0x0) || (pcVar3 != (char *)0x0)) {
        FUN_000337a0(2,"DPP: Initiating PKEX");
        FUN_00066b6c(param_1[0x24a]);
        iVar2 = FUN_00066bae(param_1[0x14a],iVar2,(int)param_1 + 0x11,param_1[0x24d],param_1[0x24c],
                             pcVar3 != (char *)0x0);
        param_1[0x24a] = iVar2;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar2 = *(int *)(iVar2 + 0xf0);
        if (pcVar3 == (char *)0x0) {
          uVar4 = 7;
        }
        else {
          uVar4 = 0x12;
        }
        FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     0xff,0xff,0xff,0xff,0xff,0xff,0x985,uVar4);
        FUN_00023998(param_1,0x985,0,&DAT_000b0e4b,*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 4));
      }
      free((void *)param_1[0x24e]);
      pcVar1 = strdup(param_2);
      param_1[0x24e] = pcVar1;
      return 1;
    }
    pcVar1 = "DPP: Identified bootstrap info not for PKEX";
  }
  FUN_000337a0(2,pcVar1);
  return 0xffffffff;
}
