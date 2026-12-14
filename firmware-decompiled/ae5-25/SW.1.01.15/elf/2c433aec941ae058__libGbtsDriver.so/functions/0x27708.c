// 功能：实现 driver_change_baudrate：处理相关业务逻辑；调用 tcgetattr、FUN_00025890、cfsetispeed、cfsetospeed、set_change_bandrate_flag，使用字符串 "[GOC-D] change open:%s,band:%d ..%s"，并访问全局量 DAT_0013131c，根据条件分支处理。
// 名称：driver_change_baudrate
// 地址：0x27708
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_change_baudrate(int param_1)

{
  int iVar1;
  int iVar2;
  speed_t __speed;
  termios tStack_54;

  iVar2 = DAT_0013131c;
  iVar1 = tcgetattr(DAT_0013131c,&tStack_54);
  if (iVar1 == 0) {
    __speed = FUN_00025890(param_1);
    cfsetispeed(&tStack_54,__speed);
    cfsetospeed(&tStack_54,__speed);
    set_change_bandrate_flag(1);
    close(iVar2);
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] change open:%s,band:%d ..%s",&DAT_00138608,param_1,"\n");
    }
    iVar2 = open(&DAT_00138608,0x102);
    if (iVar2 == -1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] GocUartDrvStart: device open failed%s","\n");
      }
      driver_CsrSchedStop();
      set_change_bandrate_flag(0);
    }
    else {
      iVar1 = fcntl(iVar2,4,0);
      if (iVar1 == 0) {
        DAT_0013131c = iVar2;
        iVar1 = tcsetattr(iVar2,1,&tStack_54);
        if (iVar1 == 0) {
          tcflush(iVar2,0);
          usleep(10000);
          set_change_bandrate_flag(0);
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] change_baudrate:%d over%s",param_1,"\n");
          }
        }
        else {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] tcsetattr fd%s","\n");
          }
          set_change_bandrate_flag(0);
        }
      }
      else {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] GocUartDrvStart: fcntl failed%s","\n");
        }
        set_change_bandrate_flag(0);
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] tcgetattr fd%s","\n");
    }
  }
  return;
}
