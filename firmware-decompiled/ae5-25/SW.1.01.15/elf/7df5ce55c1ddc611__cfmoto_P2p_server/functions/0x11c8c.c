// 功能：功能未能确认；可见对 msgget、__android_log_print 的调用。
// 名称：FUN_00011c8c
// 地址：0x11c8c
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c8c(void)

{
  undefined4 uVar1;

  DAT_00026164 = msgget(0x4d2,0x3b6);
  if (DAT_00026164 == -1) {
    __android_log_print(6,"p2pTool","msgget failed with error:%d\n",0xffffffff);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
