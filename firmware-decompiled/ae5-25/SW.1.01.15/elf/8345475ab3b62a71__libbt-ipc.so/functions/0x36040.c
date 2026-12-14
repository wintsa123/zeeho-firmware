// 功能：打开蓝牙串口设备并配置 raw 模式与波特率，随后启动串口读线程持续排空接收数据。
// 名称：bt_serial_open
// 地址：0x36040
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 bt_serial_open(char *param_1,code *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  termios local_54;

  if (DAT_000d7630 < 0) {
    DAT_000d7630 = open(param_1,0x902);
    if (DAT_000d7630 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(0,"%s,%d,%s","bt_serial_open",0xa2,pcVar5);
      uVar1 = 0xffffffff;
    }
    else {
      tcflush(DAT_000d7630,2);
      iVar3 = DAT_000d7630;
      iVar2 = tcgetattr(DAT_000d7630,&local_54);
      if (-1 < iVar2) {
        cfmakeraw(&local_54);
        local_54.c_iflag = local_54.c_iflag & 0xffffe3ff;
        local_54.c_cflag = local_54.c_cflag & 0x7ffffebf | 0x8b0;
        local_54.c_cc[5] = '\0';
        local_54.c_cc[6] = '\x01';
        iVar2 = tcsetattr(iVar3,0,&local_54);
        iVar3 = DAT_000d7630;
        if ((-1 < iVar2) && (iVar2 = tcgetattr(DAT_000d7630,&local_54), -1 < iVar2)) {
          if (param_2 == (code *)&DAT_0016e360) {
            param_2 = (code *)0x100a;
          }
          else if ((int)param_2 < 0x16e361) {
            if (param_2 == (code *)&UNK_00070800) {
              param_2 = (code *)0x1004;
            }
            else if ((int)param_2 < 0x70801) {
              if (param_2 == (code *)"BTSrv_GattSetEventMask") {
                param_2 = (code *)0x1002;
              }
              else if (param_2 == BleDeinit + 4) {
                param_2 = (code *)0x1003;
              }
              else if (param_2 == (code *)0xe100) {
                param_2 = (code *)0x1001;
              }
            }
            else if (param_2 == (code *)0xe1000) {
              param_2 = (code *)0x1007;
            }
            else if (param_2 == (code *)&DAT_000f4240) {
              param_2 = (code *)0x1008;
            }
          }
          else if (param_2 == (code *)0x2dc6c0) {
            param_2 = (code *)0x100d;
          }
          else if ((int)param_2 < 0x2dc6c1) {
            if (param_2 == (code *)0x1e8480) {
              param_2 = (code *)0x100b;
            }
            else if (param_2 == (code *)0x2625a0) {
              param_2 = (code *)0x100c;
            }
          }
          else if (param_2 == (code *)0x3567e0) {
            param_2 = (code *)0x100e;
          }
          else if (param_2 == (code *)0x3d0900) {
            param_2 = (code *)0x100f;
          }
          cfsetospeed(&local_54,(speed_t)param_2);
          cfsetispeed(&local_54,(speed_t)param_2);
          iVar3 = tcsetattr(iVar3,0,&local_54);
          if (-1 < iVar3) {
            pthread_create((pthread_t *)&DAT_000fc5c4,(pthread_attr_t *)0x0,FUN_00035e7c + 1,
                           (void *)0x0);
            bw_debug(0,"bt_serial_open,fd %d",DAT_000d7630);
            return 0;
          }
        }
      }
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(0,"%s,%d,%s","bt_serial_open",0xaa,pcVar5);
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
