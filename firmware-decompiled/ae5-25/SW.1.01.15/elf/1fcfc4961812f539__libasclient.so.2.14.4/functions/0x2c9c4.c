// 功能：RemoteCall：通知 Cbk。
// 名称：notifyCbk
// 地址：0x2c9c4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::notifyCbk(void*, unsigned int, unsigned int) */

void RemoteCall::notifyCbk(void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  _List_node_base *p_Var2;
  int iVar3;
  int iVar4;
  int local_24 [2];

  iVar4 = DAT_000456e8;
  if (DAT_000456e8 == 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/RemoteCall.cpp","notifyCbk",0xa2,
               "NULL != spNotifierWorker\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  puVar1 = operator_new(0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x68));
  p_Var2 = operator_new(0xc);
  *(undefined4 **)(p_Var2 + 8) = puVar1;
  std::__detail::_List_node_base::_M_hook(p_Var2);
  *(int *)(iVar4 + 0xb0) = *(int *)(iVar4 + 0xb0) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x68));
  local_24[0] = 0;
  iVar3 = sem_getvalue((sem_t *)(iVar4 + 0x98),local_24);
  if (((iVar3 == 0) && (local_24[0] < 1)) &&
     (iVar4 = sem_post((sem_t *)(iVar4 + 0x98)), iVar4 == -1)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",0x78,
               "sem post failed, ret=%d\n",0xffffffff);
  }
  return;
}
