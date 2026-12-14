// 功能：内嵌驱动 0x8148，从配置取得串口路径，以 0x902 打开并将输入和输出速率码设为 0xd，设置失败会记录错误。
// 名称：FUN_00329666
// 地址：0x329666
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x18148。
int FUN_00329666(void)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  termios local_4c;

  iVar2 = driver_get_log_level();
  pFVar1 = stderr;
  if (0 < iVar2) {
    pcVar3 = (char *)driver_get_serial_port();
    fprintf(pFVar1,"[GOC-E] serial : %s \n%s",pcVar3,"");
  }
  pcVar3 = (char *)driver_get_serial_port();
  iVar2 = open(pcVar3,0x902);
  if (iVar2 == -1) {
    iVar2 = driver_get_log_level();
    pFVar1 = stderr;
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else {
      pcVar3 = (char *)driver_get_serial_port();
      fprintf(pFVar1,"[GOC-E] serial_open %s fails\n%s",pcVar3,"");
      iVar2 = -1;
    }
  }
  else {
    iVar4 = tcgetattr(iVar2,&local_4c);
    if (iVar4 == 0) {
      cfsetispeed(&local_4c,0xd);
      cfsetospeed(&local_4c,0xd);
      local_4c.c_cflag = local_4c.c_cflag & 0xfffff60f | 0x8b0;
      local_4c.c_lflag = local_4c.c_lflag & 0xffffffe4;
      local_4c.c_oflag = local_4c.c_oflag & 0xfffffff2;
      local_4c.c_iflag = local_4c.c_iflag & 0xffffe2af;
      tcflush(iVar2,0);
      local_4c.c_cc[5] = '\0';
      local_4c.c_cc[6] = '\x01';
      iVar4 = tcsetattr(iVar2,0,&local_4c);
      if (iVar4 == 0) {
        tcflush(iVar2,0);
      }
      else {
        iVar2 = driver_get_log_level();
        if (iVar2 < 1) {
          iVar2 = -1;
        }
        else {
          fprintf(stderr,"[GOC-E] tcsetattr fd\n%s","");
          iVar2 = -1;
        }
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        iVar2 = -1;
      }
      else {
        fprintf(stderr,"[GOC-E] serial_open tcgetattr fd\n%s","");
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}
