// 功能：实现 userial_vendor_open：初始化、分配或创建对象并建立所需关联；调用 userial_to_tcio_baud、bw_debug、open、__errno_location、strerror，使用字符串 "userial vendor open: unsupported data bits"，并访问全局量 DAT_00046f70，根据条件分支处理。
// 名称：userial_vendor_open
// 地址：0x19cc8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int userial_vendor_open(ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  speed_t local_2c [2];

  DAT_00046f70 = 0xffffffff;
  iVar2 = userial_to_tcio_baud((char)param_1[1],local_2c);
  if (iVar2 == 0) {
    return -1;
  }
  uVar5 = (uint)*param_1;
  if ((*param_1 & 0x3c0) == 0) {
    bw_debug(stdout,"userial vendor open: unsupported data bits");
    return -1;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar6 = 0x40;
    uVar7 = 0;
  }
  else if ((int)(uVar5 << 0x1b) < 0) {
    uVar6 = 0x140;
    uVar7 = 0x100;
  }
  else {
    if (-1 < (int)(uVar5 << 0x1a)) {
      bw_debug(stdout,"userial vendor open: unsupported parity bit mode");
      return -1;
    }
    uVar6 = 0x340;
    uVar7 = 0x300;
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar5 = 0;
    uVar6 = uVar7;
  }
  else {
    if (-1 < (int)(uVar5 << 0x1d)) {
      bw_debug(stdout,"userial vendor open: unsupported stop bits");
      return -1;
    }
    uVar5 = 0x40;
  }
  iVar2 = open(&DAT_00046fcc,2);
  uVar1 = stdout;
  DAT_00046f70 = iVar2;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"userial vendor open: unable to open %s error= %s",&DAT_00046fcc,pcVar4);
  }
  else {
    tcflush(iVar2,2);
    tcgetattr(DAT_00046f70,(termios *)&DAT_00046f90);
    cfmakeraw((termios *)&DAT_00046f90);
    if (*(char *)((int)param_1 + 3) == '\x01') {
      DAT_00046f98 = uVar5 | DAT_00046f98 | uVar7 | 0x80000000;
    }
    else {
      DAT_00046f98 = DAT_00046f98 & 0x7fffffff | uVar6;
    }
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    tcflush(DAT_00046f70,2);
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    tcflush(DAT_00046f70,2);
    tcflush(DAT_00046f70,2);
    cfsetospeed((termios *)&DAT_00046f90,local_2c[0]);
    cfsetispeed((termios *)&DAT_00046f90,local_2c[0]);
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    DAT_000470e8 = 1;
    iVar2 = DAT_00046f70;
  }
  return iVar2;
}
