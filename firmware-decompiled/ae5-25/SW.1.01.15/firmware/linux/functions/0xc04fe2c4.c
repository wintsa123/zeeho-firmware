// 功能：首次映射打开共享内存段：ipc_lock 获取 shmid_kernel，刷新 shm_atim 为当前时间、shm_lprid 为当前 tgid，并把 shm_nattch 加一。
// 名称：__shm_open
// 地址：0xc04fe2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __shm_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;

  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x50) + 0x78);
  uStack_10 = param_4;
  uVar1 = ipc_lock(puVar3[1] + 100,*puVar3);
  if (uVar1 < 0xfffff001) {
    if (*(int *)(uVar1 + 0x28) != puVar3[2]) {
      return 0xffffffea;
    }
    uVar2 = get_seconds();
    *(undefined4 *)(uVar1 + 0x34) = uVar2;
    uVar2 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc),4,0);
    *(int *)(uVar1 + 0x2c) = *(int *)(uVar1 + 0x2c) + 1;
    *(undefined4 *)(uVar1 + 0x44) = uVar2;
    uVar1 = 0;
  }
  return uVar1;
}
