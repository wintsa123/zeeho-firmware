// 功能：实现 aosp_connect_socket：初始化、分配或创建对象并建立所需关联；调用 socket、ap_is_log_enable、get_log_level、__errno_location、strerror，使用字符串 "Failed to open socket \'%s\': %s "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：aosp_connect_socket
// 地址：0x2b9138
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_connect_socket(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_8c [7];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = socket(1,1,0);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_002fd634,"Failed to open socket \'%s\': %s\n",param_1,pcVar4);
      iVar1 = -1;
      goto LAB_002b9190;
    }
  }
  else {
    memset(local_8c,0,0x6e);
    local_8c[0].sa_family = 1;
    snprintf(local_8c[0].sa_data,0x6c,"%s",param_1);
    iVar2 = connect(iVar1,local_8c,0x6e);
    if (iVar2 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"connect to %s succeed fd=%d",param_1,iVar1);
      }
      goto LAB_002b9190;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_002fd634,"Failed to connect socket \'%s\': %s\n",param_1,pcVar4);
    }
    close(iVar1);
  }
  iVar1 = -1;
LAB_002b9190:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
