// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、epoll_ctl、__errno_location、strerror、del，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00039fd4
// 地址：0x39fd4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00039fd4(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  pthread_mutex_t *__mutex;
  int *piVar7;
  int __fd;

  if ((param_2 == (int *)0x0) || (*(int *)(param_1 + 8) == 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","closeClient",
                 0x300,"opaque is null\n");
    return 5;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0xa8);
  __fd = *param_2;
  iVar1 = epoll_ctl(*(int *)(*(int *)(iVar6 + 0x68) + 0x10),2,__fd,(epoll_event *)0x0);
  if (iVar1 != 0) {
    piVar7 = __errno_location();
    pcVar2 = strerror(*piVar7);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","destroyConn",
                 0x1ef,"epoll_ctl del(fd:%d) failed:%s, errno:%d\n",__fd,pcVar2,*piVar7);
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(*(int *)(iVar6 + 0x68) + 0xac));
  if (*(undefined4 **)(iVar6 + 0x6c) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
    puVar5 = *(undefined4 **)(iVar6 + 0x6c);
    do {
      piVar7 = (int *)puVar5[1];
      puVar4 = (undefined4 *)*puVar5;
      if (__fd == *piVar7) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar6 + 0x6c) = puVar4;
        }
        else {
          *puVar3 = puVar4;
        }
        iVar1 = *(int *)(iVar6 + 0x68);
        *puVar5 = 0;
        pthread_mutex_unlock(*(pthread_mutex_t **)(iVar1 + 0xac));
        __mutex = (pthread_mutex_t *)piVar7[0x21];
        if (__mutex != (pthread_mutex_t *)0x0) {
          pthread_mutex_destroy(__mutex);
          operator_delete(__mutex,0x18);
        }
        close(*piVar7);
        free((void *)piVar7[0x1e]);
        free(piVar7);
        operator_delete(puVar5,8);
        return 0;
      }
      puVar3 = puVar5;
      puVar5 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(*(int *)(iVar6 + 0x68) + 0xac));
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","destroyConn",0x211,
               "fd(%d) cant be found in Conn list\n",__fd);
  return 0;
}
