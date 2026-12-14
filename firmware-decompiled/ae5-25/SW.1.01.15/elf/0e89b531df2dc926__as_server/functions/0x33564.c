// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_init、sem_init、FUN_0003a7c0、strncpy、operator_new，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_LAB_00033314_1_00057d30，根据条件分支处理。
// 名称：FUN_00033564
// 地址：0x33564
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00033564(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *__dest;
  void *pvVar5;
  undefined8 uVar6;

  param_1[2] = 0;
  *param_1 = &PTR_LAB_00033314_1_00057d30;
  param_1[1] = &PTR_LAB_00032b68_1_00057db4;
  param_1[3] = &PTR_LAB_00032b70_1_00057dd8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x18),(pthread_mutexattr_t *)0x0);
  iVar4 = sem_init((sem_t *)(param_1 + 0x1f),0,0);
  if (iVar4 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest = (char *)(param_1 + 0x24);
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  param_1[0x25] = uVar1;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar3;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0x2c] = 0;
  param_1[0x2d] = uVar1;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0x30] = 0;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar3;
  strncpy(__dest,param_2,0x3f);
  param_1[0x23] = param_3;
  *(undefined8 *)(param_1 + 0x46) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined8 *)(param_1 + 0x48) = 0xff;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x1e] = 0;
  pvVar5 = operator_new(0x34);
  FUN_00038224(pvVar5,100,0,0x10);
  param_1[0x42] = pvVar5;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x3c] = 0;
  param_1[0x43] = 100;
  param_1[0x3a] = 0xffffffff;
  param_1[0x38] = 0;
  param_1[0x3b] = 4;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  param_1[4] = 0;
  param_1[0x39] = 2;
  *(undefined1 *)(param_1 + 0x41) = 1;
  param_1[9] = 0;
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc] = 0;
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 2;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[5] = 0;
  param_1[0xe] = 0;
  param_1[7] = 48000;
  param_1[8] = 0x10;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x16] = 0;
  uVar6 = FUN_0003b118();
  *(undefined8 *)(param_1 + 0x56) = uVar6;
  return param_1;
}
