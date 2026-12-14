// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FT_Get_Char_Index、pthread_mutex_unlock，操作全局量 DAT_000240cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011084
// 地址：0x11084
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011084(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x474);
  if (puVar2[1] != 0) {
    *param_3 = param_2;
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  if (param_2 < 0x100) {
    uVar1 = puVar2[param_2 + 4];
  }
  else {
    uVar1 = FT_Get_Char_Index(*puVar2,param_2);
  }
  *param_3 = uVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  return 0;
}
