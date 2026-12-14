// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x12f14 尾跳到 PE_VPP_GetFrame，本件目标 0x1508c。伪代码可能省略透传参数。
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
