// 功能：VideoDecoder：清除 OutFrame。
// 名称：clearOutFrame
// 地址：0x148c4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::clearOutFrame(unsigned short) */

void video::VideoDecoder::clearOutFrame(ushort param_1)

{
  (*(code *)&LAB_00013078)(*(undefined4 *)(param_1 + 4));
  return;
}
