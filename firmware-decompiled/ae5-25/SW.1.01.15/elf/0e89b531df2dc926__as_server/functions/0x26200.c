// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_init、strncpy，操作全局量 PTR_FUN_00025714_1_00057708、PTR_LAB_000257b4_1_00057784，读写参数对象字段，返回处理结果。
// 名称：FUN_00026200
// 地址：0x26200
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00026200(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *__dest;

  param_1[2] = 0;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00025714_1_00057708;
  param_1[1] = &PTR_LAB_000257b4_1_00057784;
  param_1[3] = &PTR_DAT_000577a8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x21),(pthread_mutexattr_t *)0x0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest = (char *)((int)param_1 + 0x19);
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  *(undefined4 *)((int)param_1 + 0x1d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x21) = uVar2;
  *(undefined4 *)((int)param_1 + 0x25) = uVar3;
  *(undefined4 *)((int)param_1 + 0x29) = 0;
  *(undefined4 *)((int)param_1 + 0x2d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x31) = uVar2;
  *(undefined4 *)((int)param_1 + 0x35) = uVar3;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  *(undefined4 *)((int)param_1 + 0x3d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x41) = uVar2;
  *(undefined4 *)((int)param_1 + 0x45) = uVar3;
  *(undefined4 *)((int)param_1 + 0x49) = 0;
  *(undefined4 *)((int)param_1 + 0x4d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x51) = uVar2;
  *(undefined4 *)((int)param_1 + 0x55) = uVar3;
  strncpy(__dest,param_2,0x3f);
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x29] = 8000;
  param_1[0x1d] = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x35] = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  param_1[0x2a] = 8;
  param_1[0x30] = 0;
  param_1[0x28] = 1;
  param_1[0x1a] = 1;
  param_1[0x32] = 0;
  param_1[0x36] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x40) = 0;
  param_1[0x48] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  return param_1;
}
