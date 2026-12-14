// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x12d30 尾跳到 PE_VPP_DispFbGetAnchor，本件目标 0x15148。伪代码可能省略透传参数。
// 名称：getDispFbAnchor
// 地址：0x13558
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getDispFbAnchor(int, unsigned int*, unsigned int*, int*, int*) */

void video::VideoRender::getDispFbAnchor
               (int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  (*(code *)&LAB_00012d34)(*(undefined4 *)(param_1 + 4));
  return;
}
