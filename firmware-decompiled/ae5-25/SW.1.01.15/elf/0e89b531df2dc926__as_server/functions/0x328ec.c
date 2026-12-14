// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00037a74、FUN_0003283c、CARRY4、FUN_0003b118，操作全局量 DAT_00019000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000328ec
// 地址：0x328ec
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_000328ec(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  iVar1 = *param_2;
  iVar3 = *(int *)(param_1 + 0x140);
  if (iVar3 < iVar1) {
    uVar4 = iVar1 - iVar3;
  }
  else {
    uVar4 = (int)&DAT_00019000 + (iVar1 - iVar3);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00037a74();
    FUN_0003283c(param_1,1,*param_2);
    uVar2 = *(uint *)(param_1 + 0x138);
    iVar1 = *param_2;
    *(uint *)(param_1 + 0x138) = uVar2 + uVar4;
    *(uint *)(param_1 + 0x13c) =
         *(int *)(param_1 + 0x13c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
  }
  *(int *)(param_1 + 0x140) = iVar1;
  uVar5 = FUN_0003b118();
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  iVar1 = *param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return iVar1;
}
