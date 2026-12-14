// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_00010c24、FUN_00010c80、FUN_000109b0、FUN_00010de4，使用字符串 "buffer[%p] size[%d] "。
// 名称：FUN_00010a50
// 地址：0x10a50
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010a50(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int param3;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_1420 [1024];
  undefined1 auStack_1020 [1024];
  undefined1 auStack_c20 [1024];
  undefined1 auStack_820 [1024];
  undefined1 auStack_420 [1024];

  pvVar1 = memset(auStack_1420,0,0x400);
  uVar2 = FUN_00010c24(pvVar1,0x400);
  FUN_00010c80(uVar2,0x5cf,1);
  FUN_00010c80(uVar2,0x58b,1);
  FUN_000109b0(uVar2);
  FUN_00010c80(uVar2,0x5cf,3);
  FUN_00010c80(uVar2,0x58b,4);
  FUN_000109b0(uVar2);
  FUN_00010c80(uVar2,0x7b);
  FUN_00010c80(uVar2,0x1c8);
  FUN_000109b0(uVar2);
  pvVar1 = (void *)FUN_00010de4(uVar2);
  param3 = FUN_00010e28(uVar2);
  fprintf(stderr,"buffer[%p] size[%d]\n",pvVar1,param3);
  pvVar3 = memset(auStack_1020,0,0x400);
  uVar4 = FUN_00010c24(pvVar3,0x400);
  FUN_00010eb8(pvVar1,param3,FUN_00010958 + 1,uVar4);
  FUN_000109b0(uVar2);
  memset(auStack_c20,0,0x400);
  FUN_00010f24(pvVar1,auStack_c20,param3);
  memset(auStack_820,0,0x400);
  FUN_00010f78(auStack_c20,auStack_820,param3);
  pvVar1 = memset(auStack_420,0,0x400);
  uVar5 = FUN_00010c24(pvVar1,0x400);
  FUN_00010eb8(auStack_820,param3,FUN_00010958 + 1,uVar5);
  FUN_000109b0(uVar5);
  FUN_00010e70(uVar2);
  FUN_00010e70(uVar4);
  FUN_00010e70(uVar5);
  return;
}
