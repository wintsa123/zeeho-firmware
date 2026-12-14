// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、pthread_cond_destroy、pthread_mutex_destroy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011364
// 地址：0x11364
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void FUN_00011364(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;

  iVar3 = *param_1;
  (*(code *)param_1[9])();
  if (*(int *)(iVar3 + 0x24) != 0) {
    direct_free();
  }
  if (*(int *)(iVar3 + 4) != 0) {
    (**(code **)(*(int *)(iVar3 + 4) + 0x10))();
  }
  pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x48));
  pthread_mutex_destroy((pthread_mutex_t *)(iVar3 + 0x2c));
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  direct_free(param_1,uVar1,uVar2,param_4);
  return;
}
