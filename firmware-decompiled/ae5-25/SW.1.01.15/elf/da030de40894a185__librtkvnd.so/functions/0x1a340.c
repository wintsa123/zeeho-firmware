// 功能：功能未能确认；可见对 bw_debug、tcgetattr 的调用。
// 名称：userial_vendor_set_hw_fctrl
// 地址：0x1a340
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_vendor_set_hw_fctrl(int param_1)

{
  termios tStack_54;

  if (DAT_00046f70 == -1) {
    bw_debug(stdout,"vnd_userial.fd is -1");
    return;
  }
  tcgetattr(DAT_00046f70,&tStack_54);
  if (param_1 == 0) {
    if ((int)tStack_54.c_cflag < 0) {
      tStack_54.c_cflag = tStack_54.c_cflag & 0x7fffffff;
      tcsetattr(DAT_00046f70,0,&tStack_54);
      return;
    }
    bw_debug(stdout,"userial_vendor_set_hw_fctrl set hw flowcontrol off");
  }
  else if (-1 < (int)tStack_54.c_cflag) {
    tStack_54.c_cflag = tStack_54.c_cflag | 0x80000000;
    tcsetattr(DAT_00046f70,0,&tStack_54);
    return;
  }
  return;
}
