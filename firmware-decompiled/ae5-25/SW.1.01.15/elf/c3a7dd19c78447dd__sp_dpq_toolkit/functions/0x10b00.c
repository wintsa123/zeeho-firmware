// 功能：功能未能确认；可见对 tcgetattr、__android_log_print 的调用。
// 名称：FUN_00010b00
// 地址：0x10b00
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b00(int param_1,speed_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_4c;

  iVar1 = tcgetattr(param_1,&tStack_4c);
  if (iVar1 != 0) {
    __android_log_print(6,"DPQToolkit","tcgetattr fail\n");
  }
  cfmakeraw(&tStack_4c);
  tStack_4c.c_cc[5] = '\x14';
  tStack_4c.c_cc[6] = '\0';
  cfsetispeed(&tStack_4c,param_2);
  cfsetospeed(&tStack_4c,param_2);
  iVar1 = tcsetattr(param_1,0,&tStack_4c);
  if (iVar1 == 0) {
    tcflush(param_1,2);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    __android_log_print(6,"DPQToolkit","tcsetattr fd fail\n");
  }
  return uVar2;
}
