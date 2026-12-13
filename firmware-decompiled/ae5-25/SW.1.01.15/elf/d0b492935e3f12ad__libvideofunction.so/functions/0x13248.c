// 功能：VideoRender：读取 Saturation。
// 名称：getSaturation
// 地址：0x13248
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getSaturation(unsigned char*) */

undefined4 __thiscall video::VideoRender::getSaturation(VideoRender *this,uchar *param_1)

{
  *param_1 = (uchar)this[0xc];
  return 0;
}
