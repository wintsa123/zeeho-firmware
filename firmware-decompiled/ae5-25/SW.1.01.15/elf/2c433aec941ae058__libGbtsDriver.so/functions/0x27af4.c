// 功能：实现 driver_change_baudrate_by_bandrate_parity_flow：处理相关业务逻辑；调用 tcgetattr、FUN_00025890、cfsetispeed、cfsetospeed、set_change_bandrate_flag，使用字符串 "[GOC-D] change ex open:%s,band:%d%s"，并访问全局量 DAT_0013131c，根据条件分支处理。
// 名称：driver_change_baudrate_by_bandrate_parity_flow
// 地址：0x27af4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_change_baudrate_by_bandrate_parity_flow(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  speed_t __speed;
  termios local_5c;

  iVar2 = DAT_0013131c;
  iVar1 = tcgetattr(DAT_0013131c,&local_5c);
  if (iVar1 == 0) {
    __speed = FUN_00025890(param_1);
    cfsetispeed(&local_5c,__speed);
    cfsetospeed(&local_5c,__speed);
    set_change_bandrate_flag(1);
    close(iVar2);
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] change ex open:%s,band:%d%s",&DAT_00138608,param_1,"\n");
    }
    iVar2 = open(&DAT_00138608,0x102);
    if (iVar2 == -1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] GocUartDrvStart: device open failed%s","\n");
      }
      driver_CsrSchedStop();
    }
    else {
      iVar1 = fcntl(iVar2,4,0);
      if (iVar1 == 0) {
        DAT_0013131c = iVar2;
        if (param_2 == 2) {
          local_5c.c_cflag = local_5c.c_cflag & 0xfffffdff | 0x100;
          local_5c.c_iflag = local_5c.c_iflag | 0x10;
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] parity even%s","\n");
          }
        }
        else if (param_2 == 0) {
          local_5c.c_cflag = local_5c.c_cflag & 0xfffffeff;
          local_5c.c_iflag = local_5c.c_iflag & 0xffffffef;
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] parity none%s","\n");
          }
        }
        else if (param_2 == 1) {
          local_5c.c_cflag = local_5c.c_cflag | 0x300;
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] parity odd%s","\n");
          }
        }
        if (param_3 == 0) {
          local_5c.c_cflag = local_5c.c_cflag & 0x7fffffff | 0x800;
        }
        else {
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] use flowcontrol%s","\n");
          }
          local_5c.c_cflag = local_5c.c_cflag | 0x80000000;
        }
        local_5c.c_lflag = local_5c.c_lflag & 0xffff7ff4;
        local_5c.c_oflag = local_5c.c_oflag & 0xfffffffe;
        local_5c.c_iflag = local_5c.c_iflag & 0xfffffacd;
        iVar1 = tcsetattr(iVar2,1,&local_5c);
        if (iVar1 == 0) {
          tcflush(iVar2,0);
          set_change_bandrate_flag(0);
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] change_baudrate ex to:%d over%s",param_1,"\n");
          }
        }
        else {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] tcsetattr fd%s","\n");
          }
        }
      }
      else {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] GocUartDrvStart: fcntl failed%s","\n");
        }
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
