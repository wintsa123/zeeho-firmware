// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、strcpy、builtin_strncpy、FUN_000432b0，使用字符串 "?????"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004334c
// 地址：0x4334c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004334c(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  char *__dest;
  undefined2 local_42c [3];
  undefined1 local_425;
  undefined1 local_424;
  undefined2 local_423;
  undefined2 local_421;
  char local_41f [6];
  char acStack_419 [13];
  char acStack_40c [1008];

  iVar5 = *(int *)(param_1 + 0xc);
  sVar2 = strlen(*(char **)(iVar5 + 0x4c));
  sVar3 = strlen(*(char **)(iVar5 + 0x254));
  if (sVar2 + sVar3 + 10 < 0x401) {
    memset(local_42c,0,0x40b);
    local_42c[0] = 0xff04;
    local_425 = 0;
    local_41f[0] = '\0';
    local_424 = 0;
    local_421 = 0x5c5c;
    strcpy(local_41f,*(char **)(iVar5 + 0x4c));
    sVar2 = strlen(*(char **)(iVar5 + 0x4c));
    __dest = local_41f + sVar2 + 1;
    pcVar1 = local_41f + sVar2;
    pcVar1[0] = '\\';
    pcVar1[1] = '\0';
    strcpy(__dest,*(char **)(iVar5 + 0x254));
    sVar3 = strlen(*(char **)(iVar5 + 0x254));
    builtin_strncpy(local_41f + sVar3 + sVar2 + 2,"?????",6);
    local_423 = SUB42(__dest + ((sVar3 + 7) - (int)&local_421),0);
    uVar4 = FUN_000432b0(param_1,0x75,local_42c,__dest + ((sVar3 + 7) - (int)&local_421) + 0xb);
  }
  else {
    uVar4 = 0x3f;
  }
  return uVar4;
}
