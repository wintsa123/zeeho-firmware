// 功能：功能未能确认；可见对 tcgetattr、__errno_location 的调用。
// 名称：FUN_00031030
// 地址：0x31030
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int FUN_00031030(int param_1,code *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  speed_t __speed;
  termios tStack_4c;

  iVar1 = tcgetattr(param_1,&tStack_4c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    bw_debug(0,"BTERR:%s,%d,%s","uart_set_baudrate",0x7f,pcVar3);
    return -1;
  }
  if (param_2 == (code *)&DAT_0016e360) {
    __speed = 0x100a;
  }
  else if (&DAT_0016e360 < param_2) {
    if (param_2 == (code *)0x2dc6c0) {
      __speed = 0x100d;
    }
    else if (param_2 < (code *)0x2dc6c1) {
      if (param_2 == (code *)0x1e8480) {
        __speed = 0x100b;
      }
      else {
        if (param_2 != (code *)0x2625a0) {
          return -1;
        }
        __speed = 0x100c;
      }
    }
    else if (param_2 == (code *)0x3567e0) {
      __speed = 0x100e;
    }
    else {
      if (param_2 != (code *)0x3d0900) {
        return -1;
      }
      __speed = 0x100f;
    }
  }
  else if (param_2 == (code *)&UNK_00070800) {
    __speed = 0x1004;
  }
  else if (param_2 < &UNK_00070801) {
    if (param_2 == (code *)"BTSrv_GattSetEventMask") {
      __speed = 0x1002;
    }
    else if (param_2 == BleDeinit + 4) {
      __speed = 0x1003;
    }
    else {
      if (param_2 != (code *)0xe100) {
        return -1;
      }
      __speed = 0x1001;
    }
  }
  else if (param_2 == (code *)0xe1000) {
    __speed = 0x1007;
  }
  else {
    if (param_2 != (code *)&DAT_000f4240) {
      return -1;
    }
    __speed = 0x1008;
  }
  iVar1 = cfsetospeed(&tStack_4c,__speed);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    bw_debug(0,"BTERR:%s,%d,%s","uart_set_baudrate",0x95,pcVar3);
    iVar1 = -1;
  }
  else {
    iVar1 = cfsetispeed(&tStack_4c,__speed);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      bw_debug(0,"BTERR:%s,%d,%s","uart_set_baudrate",0x9a,pcVar3);
      iVar1 = -1;
    }
    else {
      iVar1 = tcsetattr(param_1,1,&tStack_4c);
      iVar1 = iVar1 >> 0x1f;
    }
  }
  return iVar1;
}
