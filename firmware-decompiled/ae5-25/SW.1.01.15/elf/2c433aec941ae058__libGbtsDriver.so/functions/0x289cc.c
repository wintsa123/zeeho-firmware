// 功能：实现 bluez_open：初始化、分配或创建对象并建立所需关联；调用 FUN_000286c4、socket、driver_get_log_level、fprintf、exit，使用字符串 "[GOC-E] socket create error%s"，根据条件分支处理，返回处理结果。
// 名称：bluez_open
// 地址：0x289cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int bluez_open(void)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *param2;
  sockaddr local_1c;

  FUN_000286c4(0);
  iVar1 = socket(0x1f,3,1);
  if (iVar1 < 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] socket create error%s","\n");
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = FUN_00028778();
  if (iVar2 != 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] HCI interface hci %d not found%s",iVar1,"\n");
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] bluez wait hci succeed%s","\n");
  }
  local_1c.sa_data[6] = '\0';
  local_1c.sa_data[7] = '\0';
  local_1c.sa_data[8] = '\0';
  local_1c.sa_data[9] = '\0';
  local_1c.sa_family = 0x1f;
  local_1c.sa_data[0] = '\0';
  local_1c.sa_data[1] = '\0';
  local_1c.sa_data[2] = '\x01';
  local_1c.sa_data[3] = '\0';
  local_1c.sa_data[4] = '\0';
  local_1c.sa_data[5] = '\0';
  iVar2 = bind(iVar1,&local_1c,6);
  if (iVar2 < 0) {
    iVar1 = driver_get_log_level();
    param0 = stderr;
    if (0 < iVar1) {
      piVar3 = __errno_location();
      param2 = strerror(*piVar3);
      fprintf(param0,"[GOC-E] socket bind error %s%s",param2,"\n");
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] bind bluez succeed fd=%d%s",iVar1,"\n");
  }
  return iVar1;
}
