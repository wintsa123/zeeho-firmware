// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e3b24、FUN_000e39d4、FUN_000e3af4、FUN_000e44b8、FUN_000e538c，使用字符串 "ScopedStackWithGuard"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000ea140
// 地址：0xea140
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ea140(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_000e3b24(3,0,0,0,0);
  if (iVar1 == 0) {
    FUN_000e3b24(4,1,0,0,0);
  }
  FUN_000e39d4(auStack_60);
  local_68 = param_1;
  uStack_64 = param_2;
  local_2c = FUN_000e3af4();
  local_30 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  iVar3 = DAT_00187970;
  iVar7 = DAT_00187970 + 0x200000;
  iVar2 = FUN_000e538c(iVar7,"ScopedStackWithGuard",0);
  iVar3 = FUN_000e5710(iVar2,iVar3);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x152,"((MprotectNoAccess((uptr)guard_start_, guard_size_))) != (0)");
  }
  FUN_000e39e4(auStack_60);
  FUN_000e3bec();
  uVar5 = 6;
  for (pcVar6 = "\x04"; FUN_000e3bfc(&DAT_00589efc,uVar5),
      pcVar6 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))"; pcVar6 = pcVar6 + 4) {
    uVar5 = *(undefined4 *)pcVar6;
  }
  iVar3 = FUN_000e3bdc(0,&DAT_00589efc,&DAT_00589f7c);
  VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x1ac,"((rv)) == ((0))");
  }
  uVar5 = FUN_000e46ec(0xea7f5,iVar2 + iVar7,0x800700,&local_68,0,0,0);
  FUN_000e3bdc(2,&DAT_00589f7c,0);
  local_6c = 0;
  iVar3 = FUN_000e3604(uVar5,&local_6c);
  if (iVar3 == 0) {
    DAT_0018997c = uVar5;
    DAT_00189978 = FUN_000e3af4();
    FUN_000e3b24(0x59616d61,uVar5,0,0,0);
    FUN_000e3a54(auStack_60);
    while (local_30 == 0) {
      sched_yield();
    }
    do {
      uVar4 = FUN_000e3ae4(uVar5,0,0x40000000);
      iVar3 = FUN_000e3604(uVar4,&local_6c);
      if (iVar3 == 0) goto LAB_000ea2e6;
    } while (local_6c == 4);
    if (DAT_00189984 != 0) {
      FUN_000e6f10("Waiting on the tracer thread failed (errno %d).\n");
    }
LAB_000ea2e6:
    DAT_0018997c = 0;
    DAT_00189978 = 0;
  }
  else {
    if (DAT_00189984 != 0) {
      FUN_000e6f10("Failed spawning a tracer thread (errno %d).\n",local_6c);
    }
    FUN_000e3a54(auStack_60);
  }
  FUN_000e5414(iVar2,iVar7);
  if (iVar1 == 0) {
    FUN_000e3b24(4,0,0,0,0);
    return;
  }
  return;
}
