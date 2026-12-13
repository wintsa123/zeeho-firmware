// 功能：功能未能确认；可见函数指针操作。
// 名称：getFrame
// 地址：0x13548
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getFrame(video::VPP_Frame_s*) */

void video::VideoRender::getFrame(VPP_Frame_s *param_1)

{
  (*(code *)&LAB_00012f18)(*(undefined4 *)(param_1 + 4));
  return;
}
