// 功能：功能未能确认；可见对 pthread_mutex_init、exit 的调用。
// 名称：FUN_00037984
// 地址：0x37984
// 组件：as_server
// 反编译器：Ghidra 12.2

uint * FUN_00037984(uint *param_1,undefined4 *param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;

  *param_1 = param_3;
  param_1[1] = (uint)param_2;
  *(undefined1 *)(param_1 + 4) = param_4;
  uVar2 = param_3 - 0xc;
  param_1[6] = (uint)(param_2 + 3);
  param_1[5] = uVar2;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 10),(pthread_mutexattr_t *)0x0);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if ((char)param_1[4] != '\0') {
    if (param_3 < 0xd) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "AudioRingBuffer",0x25,"bad size, the size should be large than 12 Bytes\n");
      return param_1;
    }
    uVar1 = param_1[5];
    *param_2 = 0;
    param_1[8] = (uint)param_2;
    param_2[1] = 0;
    param_2[2] = uVar2;
    param_1[7] = (uint)(param_2 + 1);
    param_1[9] = (uint)(param_2 + 2);
    if (uVar2 != uVar1) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "AudioRingBuffer",0x21,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return param_1;
}
