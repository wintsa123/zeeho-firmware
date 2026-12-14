// 功能：实现 userial_vendor_set_hw_fctrl：设置、写入或发送数据；调用 tcgetattr、tcsetattr，操作全局量 DAT_0003b418，根据条件分支处理。
// 名称：userial_vendor_set_hw_fctrl
// 地址：0x17d5c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_vendor_set_hw_fctrl(int param_1)

{
  termios tStack_4c;

  if (DAT_0003b418 != -1) {
    tcgetattr(DAT_0003b418,&tStack_4c);
    if (param_1 == 0) {
      if ((int)tStack_4c.c_cflag < 0) {
        tStack_4c.c_cflag = tStack_4c.c_cflag & 0x7fffffff;
        tcsetattr(DAT_0003b418,0,&tStack_4c);
      }
    }
    else if (-1 < (int)tStack_4c.c_cflag) {
      tStack_4c.c_cflag = tStack_4c.c_cflag | 0x80000000;
      tcsetattr(DAT_0003b418,0,&tStack_4c);
    }
  }
  return;
}
