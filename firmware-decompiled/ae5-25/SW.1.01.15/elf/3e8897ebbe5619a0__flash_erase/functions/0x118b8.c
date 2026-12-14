// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、FUN_00011708、fprintf、__errno_location，使用字符串 "%s: error!: value %lld read from file "%s" is…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000118b8
// 地址：0x118b8
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000118b8(char *param_1,undefined4 param_2,uint *param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint auStack_38 [4];
  uint local_28;
  int iStack_24;

  sVar2 = strlen(param_1);
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  __s = (char *)((int)auStack_38 + iVar1 + 0x10);
  sprintf(__s,param_1,param_2);
  iVar3 = FUN_00011708(__s,&local_28);
  if (iVar3 == 0) {
    if (iStack_24 < (int)(uint)(local_28 < 0x80000000)) {
      *param_3 = local_28;
      uVar5 = 0;
    }
    else {
      *(char **)((int)auStack_38 + iVar1 + 8) = __s;
      *(uint *)((int)auStack_38 + iVar1) = local_28;
      *(int *)((int)auStack_38 + iVar1 + 4) = iStack_24;
      fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",
              *(longlong *)((int)auStack_38 + iVar1),*(char **)((int)auStack_38 + iVar1 + 8));
      piVar4 = __errno_location();
      uVar5 = 0xffffffff;
      *piVar4 = 0x16;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
