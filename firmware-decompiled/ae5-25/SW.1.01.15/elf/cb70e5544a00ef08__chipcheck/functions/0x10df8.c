// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、strerror、printf、tcflush，使用字符串 "%s ERROR: Can\'t open serial port, %d, %s "，并访问全局量 DAT_00024100，根据条件分支处理。
// 名称：FUN_00010df8
// 地址：0x10df8
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_00010df8(char *param_1,int param_2,undefined4 param_3,termios *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;

  DAT_00024100 = open(param_1,0x902);
  if (DAT_00024100 < 0) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    printf("%s ERROR: Can\'t open serial port, %d, %s\n","Feasycom",iVar3,pcVar2);
    iVar3 = -1;
  }
  else {
    tcflush(DAT_00024100,2);
    iVar3 = tcgetattr(DAT_00024100,param_4);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("%s ERROR: Can\'t get port settings, %d, %s\n","Feasycom",iVar3,pcVar2);
      iVar3 = -1;
    }
    else {
      cfmakeraw(param_4);
      param_4->c_cflag = param_4->c_cflag | 0x800;
      if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
        param_4->c_cflag = param_4->c_cflag & 0x7fffffff;
      }
      else {
        param_4->c_cflag = param_4->c_cflag | 0x80000000;
      }
      iVar3 = tcsetattr(DAT_00024100,0,param_4);
      if (iVar3 < 0) {
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        printf("%s ERROR: Can\'t set port settings, %d, %s\n","Feasycom",iVar3,pcVar2);
        iVar3 = -1;
      }
      else {
        iVar3 = FUN_00010d82(DAT_00024100,param_4,*(undefined4 *)(param_2 + 0x10));
        if (iVar3 < 0) {
          piVar1 = __errno_location();
          iVar3 = *piVar1;
          piVar1 = __errno_location();
          pcVar2 = strerror(*piVar1);
          printf("%s ERROR: Can\'t set initial baud rate, %d, %s\n","Feasycom",iVar3,pcVar2);
          iVar3 = -1;
        }
        else {
          tcflush(DAT_00024100,2);
          iVar3 = DAT_00024100;
        }
      }
    }
  }
  return iVar3;
}
