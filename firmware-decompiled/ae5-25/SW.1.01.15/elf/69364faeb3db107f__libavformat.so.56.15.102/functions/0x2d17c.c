// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、strchr、av_strlcpy、builtin_strncpy、FUN_0002d138，使用字符串 "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRS…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d17c
// 地址：0x2d17c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002d17c(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char local_118 [128];
  char acStack_98 [132];

  sVar1 = strspn(param_1,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789+-.");
  if ((param_1[sVar1] == ':') ||
     ((param_1[sVar1] == ',' && (pcVar2 = strchr(param_1 + sVar1 + 1,0x3a), pcVar2 != (char *)0x0)))
     ) {
    uVar4 = sVar1 + 1;
    if (0x7f < uVar4) {
      uVar4 = 0x80;
    }
    av_strlcpy(local_118,param_1,uVar4);
  }
  else {
    builtin_strncpy(local_118,"file",5);
  }
  pcVar2 = strchr(local_118,0x2c);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  av_strlcpy(acStack_98,local_118,0x80);
  pcVar2 = strchr(acStack_98,0x2b);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  puVar5 = (undefined4 *)0x0;
  while( true ) {
    puVar5 = (undefined4 *)FUN_0002d138(puVar5);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar2 = (char *)*puVar5;
    iVar3 = strcmp(local_118,pcVar2);
    if (iVar3 == 0) break;
    if (((int)(puVar5[0xf] << 0x1f) < 0) && (iVar3 = strcmp(acStack_98,pcVar2), iVar3 == 0)) {
      return puVar5;
    }
  }
  return puVar5;
}
