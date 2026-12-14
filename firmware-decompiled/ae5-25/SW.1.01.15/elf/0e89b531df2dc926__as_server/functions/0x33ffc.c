// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、FUN_00038a1c、FUN_00033cf0、pthread_mutex_unlock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00033ffc
// 地址：0x33ffc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00033ffc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x60));
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x38) = param_1;
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(param_1,piVar1,param_2 + 4,param_3), iVar2 != 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateVolume",0x1b9,
                 "update volume fail\n");
  }
  uVar3 = FUN_00038a1c(param_1);
  FUN_00033cf0(param_2,4,uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x60));
  return 0;
}
