// 功能：实现 printf_filter：处理相关业务逻辑；调用 start_with、strstr、strncpy、is_log_enable、get_log_level，使用字符串 "LP"，并访问全局量 LAB_0001b9b6，根据条件分支处理。
// 名称：printf_filter
// 地址：0x1b968
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* printf_filter(char const*, bool) */

void printf_filter(char *param_1,bool param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char local_28 [12];
  int local_1c;

  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_1c = __stack_chk_guard;
  local_28[8] = '\0';
  local_28[9] = '\0';
  if (param_1 != (char *)0x0) {
    pcVar1 = (char *)start_with(param_1,"LP");
    if (pcVar1 == (char *)0x0) {
      uVar3 = 1;
      goto LAB_0001b9b6;
    }
    if (param_2) {
      pcVar1 = strstr(param_1,pcVar1);
      if (pcVar1 != (char *)0x0) {
        strncpy(local_28,param_1,(int)pcVar1 - (int)param_1);
      }
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","APRev: [%s] ,version: %s",param_1,bt_version);
      }
    }
  }
  uVar3 = 0;
LAB_0001b9b6:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
