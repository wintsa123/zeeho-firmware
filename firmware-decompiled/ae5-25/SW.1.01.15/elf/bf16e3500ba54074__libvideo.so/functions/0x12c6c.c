// 功能：ClientDecoder：初始化 Check。
// 名称：initCheck
// 地址：0x12c6c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::initCheck() */

undefined4 video::ClientDecoder::initCheck(void)

{
  int iVar1;

  iVar1 = XOSAL::RemoteCall::initCheck();
  if (iVar1 == 0) {
    return 1;
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ClientDecoder.cpp","initCheck",0x44,
           "initcheck fail.\n");
  return 0;
}
