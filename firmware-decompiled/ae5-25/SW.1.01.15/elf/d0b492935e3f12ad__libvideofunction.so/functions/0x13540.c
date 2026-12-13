// 功能：功能未能确认；可见函数指针操作。
// 名称：putFrame
// 地址：0x13540
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::putFrame(video::VPP_Frame_s*) */

void video::VideoRender::putFrame(VPP_Frame_s *param_1)

{
  (*(code *)&LAB_000130ec)(*(undefined4 *)(param_1 + 4));
  return;
}
