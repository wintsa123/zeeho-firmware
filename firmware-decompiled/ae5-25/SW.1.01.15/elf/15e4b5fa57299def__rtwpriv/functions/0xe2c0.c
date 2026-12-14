// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0000a172、FUN_0000a468、FUN_0000e284、FUN_0000e54c、FUN_0001370c，使用字符串 "pthread_create sched_setscheduler call failed…"，并访问全局量 DAT_00031bfe，根据条件分支处理。
// 名称：FUN_0000e2c0
// 地址：0xe2c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e2c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_24 [2];
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar5 = param_1 + 0x40;
  uStack_10 = param_4;
  FUN_0000a172(iVar5);
  FUN_0000a468(iVar5);
  FUN_0000e284(param_1);
  (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  uVar6 = FUN_0000e54c();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  uStack_14 = 0xe2e5;
  aiStack_24[0] = iVar4;
  iStack_1c = param_1;
  iStack_18 = iVar5;
  if (*(int *)(iVar1 + 0x24) != 0) {
    aiStack_24[0] = *(int *)(iVar1 + 0x28);
    iVar5 = FUN_0001370c(*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0x24),aiStack_24,aiStack_24[0],
                         iVar1);
    if (iVar5 == -1) {
      puVar2 = (undefined4 *)FUN_00009138();
      uVar3 = FUN_0000a490(*puVar2);
      FUN_00009c18(5,&DAT_00031bfe,"pthread_create sched_setscheduler call failed: %s",uVar3);
    }
  }
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (iVar4 != 0) {
    FUN_0000e618(iVar1);
  }
  return 0;
}
