// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x13024 尾跳到 PE_VPP_DispFbGetNum，本件目标 0x150e4。伪代码可能省略透传参数。
// 名称：getDispFbNum
// 地址：0x13550
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getDispFbNum(int*, int*, int, int) */

void video::VideoRender::getDispFbNum(int *param_1,int *param_2,int param_3,int param_4)

{
  (*(code *)&LAB_00013028)(param_1[1]);
  return;
}
