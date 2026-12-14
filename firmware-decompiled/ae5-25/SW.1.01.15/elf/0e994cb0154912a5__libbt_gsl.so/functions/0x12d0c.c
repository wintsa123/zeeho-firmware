// 功能：实现 GL_QueueSend：设置、写入或发送数据；调用 logsystem_get_level、pthread_mutex_lock、printf、memcpy、sem_post，使用字符串 "[Bt_Stack][gsl_queue]The queueId is incorrect…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_QueueSend
// 地址：0x12d0c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueSend(char *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  char *__s;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_1 == (char *)0x0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 1;
    }
    __s = "[Bt_Stack][gsl_queue]The queueId is incorrect!\n";
  }
  else {
    if (param_3 <= *(uint *)(param_1 + 0x60)) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      if (*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x6c)) {
        puVar2 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar2 == (undefined4 *)0x0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][gsl_queue]Msg name is [%s] \n\n",param_1);
          }
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][gsl_queue]There are no space for more message, message_used : %d, max msg number allowed: %d\n\n"
                   ,*(int *)(param_1 + 100),*(int *)(param_1 + 0x6c));
          }
          uVar3 = 1;
        }
        else {
          if (*(int *)(param_1 + 0x54) == 0) {
            uVar3 = puVar2[2];
            *(undefined4 **)(param_1 + 0x50) = puVar2;
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar3;
          }
          else {
            *(undefined4 **)(*(int *)(param_1 + 0x54) + 8) = puVar2;
            uVar3 = puVar2[2];
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar3;
          }
          puVar2[2] = 0;
          memcpy((void *)*puVar2,param_2,param_3);
          uVar3 = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x54) + 4) = 0;
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
        }
      }
      else {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][gsl_queue][%s] queue normal space has full!, current/max=%d/%d\n\n",
                 param_1,*(int *)(param_1 + 100),*(int *)(param_1 + 0x6c));
        }
        uVar3 = 7;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar3;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 1;
    }
    __s = "[Bt_Stack][gsl_queue]The size to send is too big!\n";
  }
  puts(__s);
  return 1;
}
