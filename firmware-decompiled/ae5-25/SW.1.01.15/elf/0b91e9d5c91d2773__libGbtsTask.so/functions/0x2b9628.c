// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socket、ap_is_log_enable、get_log_level、__errno_location、strerror，使用字符串 "Failed to open socket \'%s\': %s "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002b9628
// 地址：0x2b9628
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b9628(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  sockaddr local_94 [7];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = socket(1,1,0);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar4 = __errno_location();
      pcVar6 = strerror(*piVar4);
      __android_log_print(6,&DAT_002fd634,"Failed to open socket \'%s\': %s\n",param_1,pcVar6);
      iVar1 = -1;
      goto LAB_002b96aa;
    }
  }
  else {
    memset(local_94,0,0x6e);
    pcVar6 = local_94[0].sa_data;
    local_94[0].sa_family = 1;
    uVar2 = ap_get_socket_dir();
    snprintf(pcVar6,0x6c,"%s/%s",uVar2,param_1);
    iVar3 = unlink(pcVar6);
    if ((iVar3 == 0) || (piVar4 = __errno_location(), *piVar4 == 2)) {
      iVar3 = bind(iVar1,local_94,0x6e);
      if (iVar3 == 0) {
        chmod(pcVar6,0x1b6);
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"Created socket \'%s\' with mode \'%o\'\n",pcVar6,
                              0x1b6);
        }
        goto LAB_002b96aa;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,&DAT_002fd634,"Failed to bind socket \'%s\': %s\n",param_1,pcVar5);
      }
      unlink(pcVar6);
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        pcVar6 = strerror(*piVar4);
        __android_log_print(6,&DAT_002fd634,"Failed to unlink old socket \'%s\': %s\n",param_1,
                            pcVar6);
      }
    }
    close(iVar1);
  }
  iVar1 = -1;
LAB_002b96aa:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
