// 功能：实现 cmd_write：设置、写入或发送数据；调用 memset、is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock，使用字符串 "goc-ipc"，并访问全局量 DAT_00048ff4，根据条件分支处理。
// 名称：cmd_write
// 地址：0x1bddc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cmd_write(BTAddr_*, char const*, char const*) */

void cmd_write(BTAddr_ *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined2 local_430;
  char acStack_42c [1024];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(acStack_42c,0,0x400);
  local_43c = 0;
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  if (DAT_00048ff4 < 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","%s failed","cmd_write");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049004);
    if (param_1 == (BTAddr_ *)0x0) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","cmd write addr is null");
      }
    }
    else {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = is_log_enable();
      }
      else {
        __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X",*param_1,
                            param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
        iVar1 = is_log_enable();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","current_device_addr:%02X:%02X:%02X:%02X:%02X:%02X",
                            (undefined1)current_device_addr,current_device_addr._1_1_,
                            current_device_addr._2_1_,current_device_addr._3_1_,
                            current_device_addr._4_1_,current_device_addr._5_1_);
      }
      iVar1 = addr_equal(param_1,(BTAddr_ *)&current_device_addr);
      if ((iVar1 == 0) && (iVar1 = addr_is_zero(param_1), iVar1 == 0)) {
        current_device_addr._0_4_ = *(undefined4 *)param_1;
        current_device_addr._4_2_ = *(undefined2 *)(param_1 + 4);
        BTAddr_t_to_str(param_1,(char *)&local_43c);
        snprintf(acStack_42c,0x400,"%s%s%s\r\n",&DAT_0002b024,&DAT_0002b074,&local_43c);
        sVar2 = strlen(acStack_42c);
        write(DAT_00048ff4,acStack_42c,sVar2);
      }
    }
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    snprintf(acStack_42c,0x400,"%s%s%s\r\n",&DAT_0002b024,param_2,param_3);
    sVar2 = strlen(acStack_42c);
    sVar3 = write(DAT_00048ff4,acStack_42c,sVar2);
    if (((sVar2 != sVar3) && (iVar1 = is_log_enable(), iVar1 != 0)) &&
       (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,"goc-ipc","@@ write error %s",pcVar5);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049004);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","AP-CMD:[%s]",acStack_42c);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
