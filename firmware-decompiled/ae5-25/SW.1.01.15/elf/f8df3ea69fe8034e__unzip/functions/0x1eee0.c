// 功能：功能未能确认；可见对 tcgetattr、tcsetattr 的调用。
// 名称：FUN_0001eee0
// 地址：0x1eee0
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined1 FUN_0001eee0(int param_1)

{
  undefined1 local_4d;
  termios tStack_4c;

  tcgetattr(param_1,&tStack_4c);
  tStack_4c.c_lflag = tStack_4c.c_lflag & 0xfffffff5;
  tStack_4c.c_cc[5] = '\0';
  tStack_4c.c_cc[6] = '\x01';
  tcsetattr(param_1,2,&tStack_4c);
  DAT_000d2a38 = param_1;
  read(param_1,&local_4d,1);
  tStack_4c.c_lflag = tStack_4c.c_lflag | 10;
  tcsetattr(param_1,2,&tStack_4c);
  DAT_000d2a38 = 0xffffffff;
  return local_4d;
}
