// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、FUN_0003796c、FUN_00037954、__aeabi_uidiv，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00031f54
// 地址：0x31f54
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f54(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,
                   0xe9,"NULL == mVolume\n");
      uVar3 = 0xfffff450;
    }
    else {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,
                   0xee,"[%s]request:samplerate=%d fmt=%d channel=%d\n",param_1 + 0xe8,param_3[1],
                   param_3[2],param_3[3]);
      *(undefined4 *)(param_1 + 0x48) = param_2;
      uVar1 = *(undefined1 *)(param_3 + 4);
      uVar6 = *param_3;
      *(undefined4 *)(param_1 + 0x28) = param_3[1];
      *(undefined4 *)(param_1 + 0x2c) = param_3[6];
      *(undefined4 *)(param_1 + 0x30) = param_3[2];
      uVar3 = param_3[3];
      *(undefined1 *)(param_1 + 0x50) = uVar1;
      uVar1 = *(undefined1 *)((int)param_3 + 0x11);
      *(undefined4 *)(param_1 + 0x34) = uVar3;
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      *(undefined1 *)(param_1 + 0x51) = uVar1;
      *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)((int)param_3 + 0x12);
      *(undefined1 *)(param_1 + 0x53) = *(undefined1 *)((int)param_3 + 0x13);
      *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_3 + 5);
      *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)((int)param_3 + 0x16);
      *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)((int)param_3 + 0x15);
      uVar3 = FUN_0003796c();
      *(undefined4 *)(param_1 + 0x44) = uVar3;
      uVar4 = FUN_00037954(*(undefined4 *)(param_1 + 0x30));
      uVar4 = (uVar4 & 0x7ff) >> 3;
      *(uint *)(param_1 + 0x3c) = uVar4;
      uVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x28) / 0x7d;
      *(int *)(param_1 + 0x98) = iVar2;
      *(uint *)(param_1 + 0x9c) = uVar4 * *(int *)(param_1 + 0x44) * iVar2;
      iVar5 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x40),iVar2);
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(int *)(param_1 + 0x40) = iVar5 * iVar2 + iVar2;
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,0xe2
                 ,"bad called sequence\n");
    uVar3 = 0xffffd8f1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar3;
}
