// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00013534、FUN_00011a68、FUN_00030f4a、strcmp，使用字符串 "m != NULL"，并访问全局量 LAB_00011aca，根据条件分支处理。
// 名称：FUN_00011aa6
// 地址：0x11aa6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011aa6(int param_1,int param_2,int param_3)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  uint __line;
  undefined4 uVar3;
  bool bVar4;
  undefined1 uStack_2399;
  undefined2 local_2398 [2];
  undefined4 local_2394;
  undefined4 uStack_2390;
  undefined1 auStack_238c [20];
  undefined1 auStack_2378 [20];
  undefined1 auStack_2364 [28];
  undefined1 auStack_2348 [28];
  int local_232c;
  char local_2328 [16];
  undefined1 auStack_2318 [8952];

  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 0x1580);
  }
  if (param_1 == 0) {
    __line = 0xe7;
    __assertion = "m != NULL";
LAB_00011aca:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"mDNSPosix.c",__line,"SocketDataReady");
  }
  if (param_3 < 0) {
    __line = 0xe8;
    __assertion = "skt >= 0";
    goto LAB_00011aca;
  }
  local_2394 = 0x1c;
  uStack_2390 = 0;
  iVar1 = FUN_00013534(param_3,auStack_2318,0x22f8,&uStack_2390,auStack_2364,&local_2394,
                       auStack_2348,&uStack_2399);
  if (iVar1 < 0) {
    return;
  }
  FUN_00011a68(auStack_2364,auStack_238c,local_2398);
  FUN_00011a68(auStack_2348,auStack_2378,0);
  if (param_2 == 0) {
    iVar2 = FUN_00030f4a(auStack_2378);
    if (iVar2 != 0) {
      return;
    }
    goto LAB_00011b36;
  }
  if (local_2328[0] == '\0') {
    if (local_232c != -1) {
      bVar4 = *(int *)(param_2 + 0x1608) != local_232c;
      goto LAB_00011b78;
    }
  }
  else {
    iVar2 = strcmp(local_2328,*(char **)(param_2 + 0x1600));
    bVar4 = false;
    if (iVar2 != 0) {
      bVar4 = true;
    }
LAB_00011b78:
    if (bVar4) {
      DAT_0007ab6c = DAT_0007ab6c + 1;
      if ((DAT_0007ab70 * (DAT_0007ab68 + 1) + DAT_0007ab68 + 1) * 2 < DAT_0007ab6c) {
        fprintf(stderr,
                "*** WARNING: Received %d packets; Accepted %d packets; Rejected %d packets because of interface mismatch\n"
                ,DAT_0007ab6c + DAT_0007ab68,DAT_0007ab68,DAT_0007ab6c);
        DAT_0007ab68 = 0;
        DAT_0007ab6c = 0;
        return;
      }
      return;
    }
  }
  DAT_0007ab68 = DAT_0007ab68 + 1;
LAB_00011b36:
  FUN_00021238(param_1,auStack_2318,auStack_2318 + iVar1,auStack_238c,local_2398[0],auStack_2378,
               0xe914,uVar3);
  return;
}
