// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00020f84、FUN_00020f34、FUN_00020ff8、memset，使用字符串 "arm-unknown-linux-gnu"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000439b4
// 地址：0x439b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000439b4(int param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__dest;
  int iVar4;
  undefined1 auStack_4a8 [24];
  undefined1 auStack_490 [24];
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined2 local_448 [2];
  undefined1 local_443;
  undefined1 local_442;
  undefined1 local_441;
  undefined1 local_440;
  undefined1 local_43f;
  undefined1 local_43e;
  undefined4 local_43d;
  undefined1 local_439;
  undefined1 local_438;
  undefined1 local_437;
  undefined1 local_436;
  undefined1 local_431;
  undefined1 local_430;
  undefined1 local_42f;
  undefined1 local_42e;
  undefined2 local_42d;
  undefined4 local_42b;
  undefined4 local_427;
  undefined4 local_423;
  undefined4 local_41f;
  undefined4 local_41b;
  undefined4 local_417;
  undefined4 local_413;
  undefined4 local_40f;
  undefined4 local_40b;
  undefined4 local_407;
  undefined4 local_403;
  undefined4 local_3ff;
  char acStack_3fb [6];
  char acStack_3f5 [4];
  char acStack_3f1 [4];
  char acStack_3ed [4];
  char acStack_3e9 [4];
  char acStack_3e5 [6];
  char acStack_3df [30];
  char acStack_3c1 [925];

  iVar4 = *(int *)(param_1 + 0xc);
  sVar1 = strlen(*(char **)(iVar4 + 0x24c));
  sVar2 = strlen(*(char **)(iVar4 + 0x250));
  if (sVar1 + sVar2 + 0x4d < 0x401) {
    FUN_00020f84(*(undefined4 *)(iVar4 + 0xe0),auStack_4a8);
    FUN_00020f34(auStack_4a8,iVar4 + 600,&local_478);
    FUN_00020ff8(*(undefined4 *)(iVar4 + 0xe0),auStack_490);
    FUN_00020f34(auStack_490,iVar4 + 600,&local_460);
    memset(local_448,0,0x41d);
    local_43d = *(undefined4 *)(iVar4 + 0x260);
    local_441 = 1;
    local_43f = 1;
    local_42b = local_478;
    local_427 = uStack_474;
    local_448[0] = 0xff0d;
    local_442 = 0x90;
    local_439 = 0x18;
    local_443 = 0;
    local_440 = 0;
    local_43e = 0;
    local_430 = 0;
    local_42f = 0;
    local_42e = 0;
    local_438 = 0;
    local_436 = 0;
    local_437 = 0x18;
    local_431 = 8;
    local_423 = uStack_470;
    local_41f = uStack_46c;
    local_41b = local_468;
    local_417 = uStack_464;
    local_413 = local_460;
    local_40f = uStack_45c;
    local_40b = uStack_458;
    local_407 = uStack_454;
    local_403 = local_450;
    local_3ff = uStack_44c;
    strcpy(acStack_3fb,*(char **)(iVar4 + 0x24c));
    sVar1 = strlen(*(char **)(iVar4 + 0x24c));
    __dest = acStack_3fb + sVar1 + 1;
    strcpy(__dest,*(char **)(iVar4 + 0x250));
    sVar2 = strlen(*(char **)(iVar4 + 0x250));
    builtin_strncpy(acStack_3fb + sVar2 + sVar1 + 2,"arm-unknown-linux-gnu",0x16);
    builtin_strncpy(acStack_3fb + sVar2 + sVar1 + 0x18,"curl",5);
    local_42d = SUB42(__dest + ((sVar2 + 0x1c) - (int)&local_42b),0);
    uVar3 = FUN_000432b0(param_1,0x73,local_448,__dest + ((sVar2 + 0x1c) - (int)&local_42b) + 0x1d);
  }
  else {
    uVar3 = 0x3f;
  }
  return uVar3;
}
