// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、msg、std::__detail::_List_node_base::_M_unhook、operator_delete，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001c338
// 地址：0x1c338
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c338(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *__ptr;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    while( true ) {
      __ptr = (undefined4 *)piVar3[2];
      if (__ptr[1] != param_2) break;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "removeMessage",0x358,"msg(%d/0x%x) has been removed\n",param_2,__ptr);
      piVar2 = (int *)*piVar3;
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      free(__ptr);
      piVar3 = piVar2;
      if (piVar2 == piVar1) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeMessage",
                 0x35e,"msg(%d) from 0x%x\n",__ptr[1],*__ptr);
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
