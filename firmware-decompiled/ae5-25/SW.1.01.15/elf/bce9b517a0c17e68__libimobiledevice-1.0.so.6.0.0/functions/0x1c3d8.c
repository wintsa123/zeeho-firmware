// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 instproxy_command_get_name、pthread_mutex_lock、property_list_service_receive_plist_with_timeout、pthread_mutex_unlock、instproxy_status_get_error，使用字符串 "Complete"，并访问全局量 DAT_000252d8，根据条件分支处理。
// 名称：FUN_0001c3d8
// 地址：0x1c3d8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_0001c3d8(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  char *__ptr;
  int iVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  bool bVar3;
  int local_44;
  void *local_40;
  char *local_3c;
  void *local_38;
  void *local_34;
  undefined8 local_30;

  local_30 = 0;
  local_44 = 0;
  local_40 = (void *)0x0;
  local_3c = (char *)0x0;
  __mutex = (pthread_mutex_t *)(param_1 + 1);
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  instproxy_command_get_name(param_2,&local_40);
  do {
    pthread_mutex_lock(__mutex);
    iVar1 = property_list_service_receive_plist_with_timeout(*param_1,&local_44,1000);
    if (5 < iVar1 + 5U) {
      iVar1 = -0x100;
      pthread_mutex_unlock(__mutex);
      break;
    }
    iVar1 = *(int *)(&DAT_000252d8 + (iVar1 + 5U) * 4);
    pthread_mutex_unlock(__mutex);
    if (iVar1 != 0 && iVar1 != -6) break;
    if (local_44 != 0) {
      iVar1 = instproxy_status_get_error(local_44,&local_38,&local_34,&local_30);
      if (local_38 != (void *)0x0) {
        free(local_38);
        local_38 = (void *)0x0;
      }
      if (local_34 != (void *)0x0) {
        free(local_34);
        local_34 = (void *)0x0;
      }
      instproxy_status_get_name(local_44,&local_3c);
      __ptr = local_3c;
      if (local_3c == (char *)0x0) {
LAB_0001c4ac:
        if (param_3 == (code *)0x0) {
          plist_free(local_44);
          break;
        }
        bVar3 = true;
LAB_0001c4b4:
        (*param_3)(param_2,local_44,param_4);
      }
      else {
        iVar2 = strcmp(local_3c,"Complete");
        if (iVar2 == 0) {
          free(__ptr);
          local_3c = (char *)0x0;
          goto LAB_0001c4ac;
        }
        bVar3 = iVar1 != 0;
        iVar1 = -4;
        free(__ptr);
        local_3c = (char *)0x0;
        if (param_3 != (code *)0x0) goto LAB_0001c4b4;
      }
      plist_free(local_44);
      local_44 = 0;
      if (bVar3) break;
    }
  } while (*param_1 != 0);
  if (local_40 != (void *)0x0) {
    free(local_40);
  }
  return iVar1;
}
