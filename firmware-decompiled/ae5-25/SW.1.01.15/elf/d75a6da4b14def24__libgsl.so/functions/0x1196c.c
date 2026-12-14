// 功能：实现 GL_QueueSendUrgent：设置、写入或发送数据；调用 s、pthread_mutex_lock、printf、memcpy、sem_post，使用字符串 "[gsl][gsl]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_QueueSendUrgent
// 地址：0x1196c
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueSendUrgent(char *param_1,void *param_2,uint param_3,uint param_4)

{
  char *__format;
  int iVar1;
  undefined4 uVar2;
  uint param4;
  int iVar3;
  undefined4 *puVar4;

  if (param_1 == (char *)0x0) {
    uVar2 = 0x133;
    __format = "[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n";
  }
  else {
    param_4 = *(uint *)(param_1 + 0x60);
    if (param_3 <= param_4) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      param4 = *(uint *)(param_1 + 0x68);
      if (param4 < *(uint *)(param_1 + 0x70)) {
        puVar4 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar4 == (undefined4 *)0x0) {
          uVar2 = 1;
          printf("[gsl][gsl]Err-%s(),line=%d: name = %s, num_of_ur_msg = %d\n\n\n",
                 "GL_QueueSendUrgent",0x147,param_1,param4);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x54);
          if (*(int *)(param_1 + 0x58) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            *(undefined4 **)(param_1 + 0x58) = puVar4;
            puVar4[2] = *(undefined4 *)(param_1 + 0x50);
            *(undefined4 **)(param_1 + 0x50) = puVar4;
            if (iVar3 == 0) {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
          }
          else {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            iVar1 = *(int *)(param_1 + 0x5c);
            puVar4[2] = *(undefined4 *)(iVar1 + 8);
            *(undefined4 **)(iVar1 + 8) = puVar4;
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
            if (*(char *)(iVar3 + 4) != '\0') {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
          }
          memcpy((void *)*puVar4,param_2,param_3);
          *(undefined1 *)(*(int *)(param_1 + 0x5c) + 4) = 1;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 7;
        printf("[gsl][gsl]Err-%s(),line=%d: [%s] queue urgent space has full!, current/max=%d/%d\n\n\n"
               ,"GL_QueueSendUrgent",0x13f,param_1,param4,*(uint *)(param_1 + 0x70));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar2;
    }
    uVar2 = 0x138;
    __format = "[gsl][gsl]Err-%s(),line=%d: The size to send is too big!\n\n\n";
  }
  printf(__format,"GL_QueueSendUrgent",uVar2,param_4,param_1,param_2,param_3);
  return 1;
}
