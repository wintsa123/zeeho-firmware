// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen64、__isoc99_fscanf、strncmp、strstr、fclose，使用字符串 "/proc/mounts"，并访问全局量 LAB_421835e0，根据条件分支处理。
// 名称：FUN_42183558
// 地址：0x42183558
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint FUN_42183558(void)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_430 [4];
  undefined1 auStack_42c [4];
  char acStack_428 [255];
  undefined1 local_329;
  undefined1 auStack_328 [255];
  undefined1 local_229;
  undefined1 auStack_228 [255];
  undefined1 local_129;
  char acStack_128 [255];
  undefined1 local_29;

  __stream = fopen64("/proc/mounts","r");
  if (__stream == (FILE *)0x0) {
    uVar3 = 1;
  }
  else {
    do {
      while( true ) {
        iVar1 = __isoc99_fscanf(__stream,"%255s %255s %255s %255s %d %d\n",acStack_428,auStack_328,
                                auStack_228,acStack_128,auStack_430,auStack_42c);
        local_329 = 0;
        local_229 = 0;
        local_129 = 0;
        local_29 = 0;
        if (iVar1 != 6) break;
        iVar1 = strncmp(acStack_428,"/dev/block",10);
        if ((iVar1 == 0) && (pcVar2 = strstr(acStack_128,"rw"), pcVar2 != (char *)0x0)) {
          uVar3 = 1;
          goto LAB_421835e0;
        }
      }
    } while (iVar1 != -1);
    uVar3 = 0;
LAB_421835e0:
    fclose(__stream);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}
