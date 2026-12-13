// 功能：VideoRender：读取 Hue。
// 名称：getHue
// 地址：0x13240
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getHue(unsigned short*) */

undefined4 __thiscall video::VideoRender::getHue(VideoRender *this,ushort *param_1)

{
  *param_1 = *(ushort *)(this + 10);
  return 0;
}
