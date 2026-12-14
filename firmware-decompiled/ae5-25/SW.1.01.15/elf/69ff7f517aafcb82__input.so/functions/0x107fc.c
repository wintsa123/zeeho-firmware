// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、fwrite、touchscreen，使用字符串 "tslib: Selected device is not a Linux input e…"，并访问全局量 LAB_000108da，根据条件分支处理。
// 名称：FUN_000107fc
// 地址：0x107fc
// 组件：input.so
// 反编译器：Ghidra 12.2

int FUN_000107fc(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  ushort local_7c;
  short local_7a;
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_50;

  piVar2 = (int *)*param_1;
  iVar1 = ioctl(*piVar2,0x80044501,&local_90);
  if (iVar1 < 0) {
    fwrite("tslib: Selected device is not a Linux input event device\n",1,0x39,stderr);
    return -1;
  }
  if (local_90 < 0x10001) {
    fwrite("tslib: Warning: Selected device uses a different version of the event protocol than tslib was compiled for\n"
           ,1,0x6b,stderr);
  }
  iVar1 = ioctl(*piVar2,0x80044520,&local_8c);
  if ((iVar1 < 0) || ((local_8c & 10) != 10)) {
    fwrite("tslib: Selected device is not a touchscreen (must support ABS and KEY event types)\n",1,
           0x53,stderr);
    return -1;
  }
  iVar1 = ioctl(*piVar2,0x80084523,&local_88);
  if (((iVar1 < 0) || ((local_88 & 3) != 3)) && ((local_84 & 0x600000) != 0x600000)) {
    fwrite("tslib: Selected device is not a touchscreen (must support ABS_X/Y or ABS_MT_POSITION_X/Y events)\n"
           ,1,0x61,stderr);
    return -1;
  }
  iVar1 = ioctl(*piVar2,0x80604521,auStack_78);
  if (iVar1 < 0) {
    fwrite("tslib: ioctl EVIOCGBIT error)\n",1,0x1e,stderr);
    return -1;
  }
  if ((int)(local_8c << 0x1f) < 0) {
    param_1[7] = 1;
  }
  iVar1 = ioctl(*(int *)*param_1,0x80084502,&local_80);
  if (iVar1 < 0) {
    fwrite("tslib: warning, can\'t read device id\n",1,0x25,stderr);
  }
  else if ((((short)local_80 == 3) && (local_80._2_2_ == 0xeef)) &&
          ((local_7c == 1 || (local_7c - 0x7200 < 2)))) {
    if (local_7a == 0x112) {
      *(undefined2 *)(param_1 + 0x14) = 1;
    }
    else if (local_7a == 0x210) {
      *(undefined2 *)(param_1 + 0x14) = 2;
    }
  }
  if ((local_84 & 0x600000) == 0x600000) {
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else {
    if ((local_88 & 0x1000000) == 0) {
      *(undefined1 *)((int)param_1 + 0x4d) = 1;
    }
    if (*(char *)(param_1 + 0x13) == '\0') goto LAB_000108da;
  }
  if ((int)(local_84 << 5) < 0) {
    *(undefined1 *)((int)param_1 + 0x4d) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x4d) = 1;
  }
LAB_000108da:
  iVar1 = ioctl(*piVar2,0x80044520,&local_80);
  if (iVar1 == -1) {
    fwrite("tslib: ioctl error\n",1,0x13,stderr);
  }
  if (((*(char *)(param_1 + 0x13) != '\0') && (local_80 << 0x1d < 0)) &&
     (-1 < (int)(local_84 << 0x10))) {
    *(undefined1 *)((int)param_1 + 0x4e) = 1;
  }
  if (((local_50 & 0x400) == 0 && (local_58 & 0x10000) == 0) && *(char *)(param_1 + 0x13) != '\x01')
  {
    fwrite("tslib: Selected device is not a touchscreen (missing BTN_TOUCH or BTN_LEFT)\n",1,0x4c,
           stderr);
    iVar1 = -1;
  }
  else {
    if (param_1[8] == 1) {
      iVar1 = ioctl(*piVar2,0x40044590,1);
      if (iVar1 != 0) {
        fwrite("tslib: Unable to grab selected input device\n",1,0x2c,stderr);
        return -1;
      }
      param_1[8] = 2;
    }
    iVar1 = *piVar2;
  }
  return iVar1;
}
