// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003a7c0、free、memcpy、pthread_mutex_lock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00035910
// 地址：0x35910
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_00035910(int param_1,int param_2,int param_3,int param_4,int param_5,void *param_6,
            size_t param_7)

{
  int *__ptr;
  _List_node_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  int local_2c [2];

  __ptr = malloc(0x18);
  if (__ptr == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "queueCalleeFuncInfo",0x48,"alloc buffer failed\n");
    uVar3 = 0xfffff83a;
  }
  else {
    *__ptr = param_2;
    __ptr[1] = param_3;
    __ptr[2] = param_4;
    __ptr[3] = param_5;
    if (param_7 == 0 || param_6 == (void *)0x0) {
      if (param_2 != 0xc4) {
        param_7 = 0;
      }
      __ptr[4] = 0;
      __ptr[5] = param_7;
    }
    else {
      __dest = malloc(param_7);
      __ptr[4] = (int)__dest;
      if (__dest == (void *)0x0) {
        free(__ptr);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                     "queueCalleeFuncInfo",0x56,"alloc in data buffer failed\n");
        return 0xfffff83a;
      }
      memcpy(__dest,param_6,param_7);
      __ptr[5] = param_7;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x6c));
    p_Var1 = operator_new(0xc);
    *(int **)(p_Var1 + 8) = __ptr;
    std::__detail::_List_node_base::_M_hook(p_Var1);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x6c));
    local_2c[0] = 0;
    iVar2 = sem_getvalue((sem_t *)(param_1 + 0x84),local_2c);
    if (((iVar2 == 0) && (local_2c[0] < 1)) &&
       (iVar2 = sem_post((sem_t *)(param_1 + 0x84)), iVar2 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
    uVar3 = 0;
  }
  return uVar3;
}
