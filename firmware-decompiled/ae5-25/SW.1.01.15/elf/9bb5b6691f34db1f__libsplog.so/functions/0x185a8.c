// 功能：实现 logBufWrite：设置、写入或发送数据；调用 splog::LogService::logBufWrite、pthread_mutex_lock、sem_post、pthread_mutex_unlock、__android_log_print，使用字符串 "not enough log buffer for %zd byte, free size…"，并访问全局量 LAB_00018672，根据条件分支处理。
// 名称：logBufWrite
// 地址：0x185a8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logBufWrite(char*, unsigned int) */

uint __thiscall splog::LogService::logBufWrite(LogService *this,char *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *__dest;

  if (param_2 != 0) {
    if (this[0x9c] == (LogService)0x0) {
      return 0;
    }
    puVar1 = *(undefined4 **)(this + 0x10);
    iVar3 = puVar1[3];
    __dest = (void *)*puVar1;
    pthread_mutex_lock((pthread_mutex_t *)(puVar1 + 6));
    uVar4 = iVar3 + 1;
    if (*(uint *)(*(int *)(this + 0x10) + 0x14) < param_2) {
      sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
      pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
      do {
        uVar2 = *(uint *)(*(int *)(this + 0x10) + 0x14);
        if (param_2 <= uVar2) {
          pthread_mutex_lock((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
          goto LAB_00018672;
        }
        __android_log_print(6,&DAT_0001bc28,
                            "not enough log buffer for %zd byte, free size %zd byte\n",param_2,uVar2
                           );
        sem_wait((sem_t *)(*(int *)(this + 0x10) + 0x40));
        uVar2 = getFileFreeSpace(this,*(char **)(this + 0xa0));
      } while ((uint)(*(int *)(*(int *)(this + 0x10) + 4) - *(int *)(*(int *)(this + 0x10) + 0x14))
               <= uVar2);
      this[0x458] = (LogService)0x1;
      (**(code **)(*(int *)this + 0x18))(this,1,"n");
      __android_log_print(6,&DAT_0001bc28,
                          "Storage path space is insufficient,free space (%zd),need space (%zd)\n",
                          uVar2,*(int *)(*(int *)(this + 0x10) + 4) -
                                *(int *)(*(int *)(this + 0x10) + 0x14));
      param_2 = 0;
      serviceStop((bool *)this);
    }
    else {
LAB_00018672:
      iVar3 = *(int *)(*(int *)(this + 0x10) + 0x10);
      if (uVar4 < param_2 + iVar3) {
        memcpy((void *)((int)__dest + iVar3),param_1,uVar4 - iVar3);
        uVar2 = (param_2 + iVar3) - uVar4;
        param_1 = param_1 + (uVar4 - iVar3);
      }
      else {
        __dest = (void *)((int)__dest + iVar3);
        uVar2 = param_2;
      }
      memcpy(__dest,param_1,uVar2);
      iVar3 = *(int *)(this + 0x10);
      __aeabi_uidivmod(*(int *)(iVar3 + 0x10) + param_2,uVar4);
      *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) - param_2;
      *(undefined4 *)(iVar3 + 0x10) = extraout_r1;
      pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
      sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
    }
  }
  return param_2;
}
