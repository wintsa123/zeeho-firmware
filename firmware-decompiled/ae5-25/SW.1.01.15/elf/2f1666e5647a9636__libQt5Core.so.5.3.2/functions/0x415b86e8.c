// 功能：实现 qt_safe_select：查询、读取或获取所需数据；调用 select、__errno_location、FUN_415181ea、pselect、FUN_415b87e8，操作全局量 LAB_415b8716，根据条件分支处理，包含循环遍历。
// 名称：qt_safe_select
// 地址：0x415b86e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_safe_select(int, fd_set*, fd_set*, fd_set*, timespec const*) */

int qt_safe_select(int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,timespec *param_5)

{
  int iVar1;
  int *piVar2;
  int local_48;
  int local_44;
  timespec local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_5 == (timespec *)0x0) {
    do {
      iVar1 = select(param_1,param_2,param_3,param_4,(timeval *)0x0);
      if (iVar1 != -1) {
        return iVar1;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
LAB_415b8716:
    iVar1 = -1;
  }
  else {
    FUN_415181ea(&local_48);
    local_40.tv_sec = param_5->tv_sec;
    local_40.tv_nsec = param_5->tv_nsec;
    do {
      iVar1 = pselect(param_1,param_2,param_3,param_4,&local_40,(__sigset_t *)0x0);
      if (iVar1 != -1) {
        return iVar1;
      }
      piVar2 = __errno_location();
      if (*piVar2 != 4) goto LAB_415b8716;
      FUN_415181ea(&local_38);
      local_30 = param_5->tv_sec + local_48;
      local_2c = param_5->tv_nsec + local_44;
      piVar2 = (int *)FUN_415b87e8(&local_30);
      local_30 = *piVar2 - (local_38 + -1);
      local_2c = piVar2[1] - (local_34 + 1000000000);
      piVar2 = (int *)FUN_415b87e8(&local_30);
      local_40.tv_sec = *piVar2;
      local_40.tv_nsec = piVar2[1];
    } while (-1 < local_40.tv_sec);
    iVar1 = 0;
  }
  return iVar1;
}
