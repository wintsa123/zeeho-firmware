// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、isPushMode、exit、FUN_00037a60，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 LAB_000256ec_1，根据条件分支处理。
// 名称：FUN_00026378
// 地址：0x26378
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00026378(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar1 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar1 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerSink.cpp","updateShareBuffer",
                 0x99,"isPushMode()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1[0x1d] != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",(int)param_1 + 0x19,"src/ServerSink.cpp",
                 "updateShareBuffer",0x9c,"share buffer is not null\n");
  }
  pvVar4 = (void *)param_1[0x1f];
  param_1[0x1d] = param_2;
  if (pvVar4 != (void *)0x0) {
    FUN_00037a60(pvVar4);
    operator_delete(pvVar4,0x40);
    param_2 = param_1[0x1d];
    param_1[0x1f] = 0;
  }
  uVar2 = FUN_0003bccc(param_2);
  uVar3 = FUN_0003bcd0(param_1[0x1d]);
  pvVar4 = operator_new(0x40);
  FUN_00037984(pvVar4,uVar2,uVar3,0);
  param_1[0x1f] = (int)pvVar4;
  FUN_0002636c(param_1,3,0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}
