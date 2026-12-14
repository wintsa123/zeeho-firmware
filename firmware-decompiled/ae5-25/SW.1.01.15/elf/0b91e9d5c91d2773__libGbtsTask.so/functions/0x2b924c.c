// 功能：实现 aosp_create_socket：初始化、分配或创建对象并建立所需关联；调用 socket、ap_is_log_enable、get_log_level、__errno_location、strerror，使用字符串 "Failed to open socket \'%s\': %s "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：aosp_create_socket
// 地址：0x2b924c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_create_socket(char *param_1,int param_2,__mode_t param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *__s;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  sockaddr local_9c [7];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = socket(1,param_2,0);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_002fd634,"Failed to open socket \'%s\': %s\n",param_1,pcVar4);
      piVar3 = (int *)0x0;
      goto LAB_002b9358;
    }
  }
  else {
    memset(local_9c,0,0x6e);
    pcVar4 = local_9c[0].sa_data;
    local_9c[0].sa_family = 1;
    snprintf(pcVar4,0x6c,"%s",param_1);
    iVar2 = unlink(pcVar4);
    if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 == 2)) {
      iVar2 = bind(iVar1,local_9c,0x6e);
      if (iVar2 == 0) {
        chmod(pcVar4,param_3);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Created socket \'%s\' with mode \'%o\'\n",pcVar4,
                              param_3);
        }
        __s = (void *)CsrPmemAlloc(0x78);
        piVar3 = memset(__s,0,0x78);
        *(undefined1 *)((int)piVar3 + 0x75) = 1;
        piVar3[3] = (int)on_spp_socket_connected_aosp;
        strcpy((char *)((int)piVar3 + 0x11),param_1);
        *piVar3 = iVar1;
        iVar2 = listen(iVar1,1);
        if (iVar2 != 0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            __android_log_print(6,&DAT_002fd634,"aosp socket server,listen error:%s\n",pcVar4);
            piVar3 = (int *)0x0;
            goto LAB_002b9358;
          }
          goto LAB_002b9396;
        }
        iVar2 = pthread_create((pthread_t *)(piVar3 + 2),(pthread_attr_t *)0x0,FUN_002b8e50 + 1,
                               piVar3);
        if (iVar2 == 0) {
          iVar1 = pthread_create(&socket_listener_timeout_unlock_pid,(pthread_attr_t *)0x0,
                                 (__start_routine *)&LAB_002b8fd0_1,(void *)0x0);
          if (((iVar1 != 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
             (iVar1 = get_log_level(), 0 < iVar1)) {
            piVar5 = __errno_location();
            pcVar4 = strerror(*piVar5);
            __android_log_print(6,&DAT_002fd634,
                                "create aosp_socket_listener_timeout_unlock thread error:%s\n",
                                pcVar4);
          }
          goto LAB_002b9358;
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          __android_log_print(6,&DAT_002fd634,"create control_socket thread error:%s\n",pcVar6);
        }
        CsrPmemFree(piVar3);
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          piVar3 = __errno_location();
          pcVar6 = strerror(*piVar3);
          __android_log_print(6,&DAT_002fd634,"Failed to bind socket \'%s\': %s\n",param_1,pcVar6);
        }
      }
      unlink(pcVar4);
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        pcVar4 = strerror(*piVar3);
        __android_log_print(6,&DAT_002fd634,"Failed to unlink old socket \'%s\': %s\n",param_1,
                            pcVar4);
      }
    }
    close(iVar1);
  }
LAB_002b9396:
  piVar3 = (int *)0x0;
LAB_002b9358:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
