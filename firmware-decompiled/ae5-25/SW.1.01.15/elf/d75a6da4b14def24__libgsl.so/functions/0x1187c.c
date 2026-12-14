// 功能：实现 GL_QueueSend：设置、写入或发送数据；调用 s、pthread_mutex_lock、printf、memcpy、sem_post，使用字符串 "[gsl][gsl]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_QueueSend
// 地址：0x1187c
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueSend(char *param_1,void *param_2,uint param_3,uint param_4)

{
  char *__format;
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (char *)0x0) {
    uVar1 = 0xee;
    __format = "[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n";
  }
  else {
    param_4 = *(uint *)(param_1 + 0x60);
    if (param_3 <= param_4) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      if (*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x6c)) {
        puVar2 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar2 == (undefined4 *)0x0) {
          printf("[gsl][gsl]Err-%s(),line=%d: Msg name is [%s] \n\n\n","GL_QueueSend",0x103,param_1)
          ;
          uVar1 = 1;
          printf("[gsl][gsl]Err-%s(),line=%d: There are no space for more message, message_used : %d, max msg number allowed: %d\n\n\n"
                 ,"GL_QueueSend",0x104,*(int *)(param_1 + 100),*(int *)(param_1 + 0x6c));
        }
        else {
          if (*(int *)(param_1 + 0x54) == 0) {
            uVar1 = puVar2[2];
            *(undefined4 **)(param_1 + 0x50) = puVar2;
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar1;
          }
          else {
            *(undefined4 **)(*(int *)(param_1 + 0x54) + 8) = puVar2;
            uVar1 = puVar2[2];
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar1;
          }
          puVar2[2] = 0;
          memcpy((void *)*puVar2,param_2,param_3);
          uVar1 = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x54) + 4) = 0;
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
        }
      }
      else {
        uVar1 = 7;
        printf("[gsl][gsl]Err-%s(),line=%d: [%s] queue normal space has full!, current/max=%d/%d\n\n\n"
               ,"GL_QueueSend",0xfb,param_1,*(uint *)(param_1 + 100),*(uint *)(param_1 + 0x6c));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar1;
    }
    uVar1 = 0xf3;
    __format = "[gsl][gsl]Err-%s(),line=%d: The size to send is too big!\n\n\n";
  }
  printf(__format,"GL_QueueSend",uVar1,param_4,param_1,param_2,param_3);
  return 1;
}
