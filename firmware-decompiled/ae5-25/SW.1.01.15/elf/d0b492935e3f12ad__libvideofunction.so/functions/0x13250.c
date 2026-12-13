// 功能：VideoRender：设置 亮度。
// 名称：setBrightness
// 地址：0x13250
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setBrightness(unsigned char) */

void __thiscall video::VideoRender::setBrightness(VideoRender *this,uchar param_1)

{
  this[8] = (VideoRender)param_1;
  PE_VPP_AjustLuma(*(undefined4 *)(this + 4),param_1,this[9]);
  return;
}
