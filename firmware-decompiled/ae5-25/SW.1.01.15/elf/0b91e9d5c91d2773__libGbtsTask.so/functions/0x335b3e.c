// 功能：内嵌驱动 0x14620，以 0x102 打开驱动配置的串口，将双向速率码设为 0x1002 并检查终端属性提交结果。
// 名称：FUN_00335b3e
// 地址：0x335b3e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x24620。
int FUN_00335b3e(void)

{
  FILE *param0;
  char *pcVar1;
  int iVar2;
  int iVar3;
  termios local_4c;

  pcVar1 = (char *)driver_get_serial_port();
  iVar2 = open(pcVar1,0x102);
  if (iVar2 == -1) {
    iVar2 = driver_get_log_level();
    param0 = stderr;
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else {
      pcVar1 = (char *)driver_get_serial_port();
      fprintf(param0,"[GOC-E] serial port:%s open failed%s",pcVar1,"\n");
      iVar2 = -1;
    }
  }
  else {
    iVar3 = tcgetattr(iVar2,&local_4c);
    if (iVar3 == 0) {
      cfsetispeed(&local_4c,0x1002);
      cfsetospeed(&local_4c,0x1002);
      local_4c.c_cflag = local_4c.c_cflag & 0xfffff60f | 0x8b0;
      local_4c.c_lflag = local_4c.c_lflag & 0xffffffe4;
      local_4c.c_oflag = local_4c.c_oflag & 0xfffffff2;
      local_4c.c_iflag = local_4c.c_iflag & 0xffffe2af;
      tcflush(iVar2,0);
      local_4c.c_cc[5] = '\0';
      local_4c.c_cc[6] = '\x01';
      iVar3 = tcsetattr(iVar2,0,&local_4c);
      if (iVar3 == 0) {
        tcflush(iVar2,0);
      }
      else {
        perror("tcsetattr fd");
        iVar2 = -1;
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        iVar2 = -1;
      }
      else {
        fprintf(stderr,"[GOC-E] tcgetattr fd%s","\n");
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}
