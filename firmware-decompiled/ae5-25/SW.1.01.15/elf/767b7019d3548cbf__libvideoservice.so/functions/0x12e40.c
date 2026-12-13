// 功能：通过过程链接表转发对 video::VideoUiRender::initCheck 的调用。
// 名称：initCheck
// 地址：0x12e40
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::VideoUiRender::initCheck(void)

{
  initCheck();
  return;
}
