// 功能：实现 userial_vendor_open：初始化、分配或创建对象并建立所需关联；调用 userial_to_tcio_baud、open、tcflush、tcgetattr、cfmakeraw，操作全局量 DAT_0003b418、DAT_0003b474，根据条件分支处理，读写参数对象字段。
// 名称：userial_vendor_open
// 地址：0x179d0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int userial_vendor_open(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  speed_t local_24 [2];

  DAT_0003b418 = 0xffffffff;
  iVar1 = userial_to_tcio_baud((char)param_1[1],local_24);
  if (iVar1 == 0) {
    return -1;
  }
  uVar2 = (uint)*param_1;
  if ((*param_1 & 0x3c0) == 0) {
    return -1;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    uVar3 = 0x40;
    uVar4 = 0;
  }
  else if ((int)(uVar2 << 0x1b) < 0) {
    uVar3 = 0x140;
    uVar4 = 0x100;
  }
  else {
    if (-1 < (int)(uVar2 << 0x1a)) {
      return -1;
    }
    uVar3 = 0x340;
    uVar4 = 0x300;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar2 = 0;
    uVar3 = uVar4;
  }
  else {
    if (-1 < (int)(uVar2 << 0x1d)) {
      return -1;
    }
    uVar2 = 0x40;
  }
  DAT_0003b418 = open(&DAT_0003b474,2);
  if (DAT_0003b418 == -1) {
    return -1;
  }
  tcflush(DAT_0003b418,2);
  tcgetattr(DAT_0003b418,(termios *)&DAT_0003b438);
  cfmakeraw((termios *)&DAT_0003b438);
  if (*(char *)((int)param_1 + 3) == '\x01') {
    DAT_0003b440 = DAT_0003b440 | uVar2 | uVar4 | 0x80000000;
  }
  else {
    DAT_0003b440 = DAT_0003b440 & 0x7fffffff | uVar3;
  }
  tcsetattr(DAT_0003b418,0,(termios *)&DAT_0003b438);
  tcflush(DAT_0003b418,2);
  tcsetattr(DAT_0003b418,0,(termios *)&DAT_0003b438);
  tcflush(DAT_0003b418,2);
  tcflush(DAT_0003b418,2);
  cfsetospeed((termios *)&DAT_0003b438,local_24[0]);
  cfsetispeed((termios *)&DAT_0003b438,local_24[0]);
  tcsetattr(DAT_0003b418,0,(termios *)&DAT_0003b438);
  DAT_0003b590 = 1;
  return DAT_0003b418;
}
