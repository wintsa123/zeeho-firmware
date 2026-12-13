// 功能：通过过程链接表转发对 BpFilePlayer::SegmentallyGetID3Pic 的调用。
// 名称：SegmentallyGetID3Pic
// 地址：0x23408
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
BpFilePlayer::SegmentallyGetID3Pic
          (BpFilePlayer *this,uint param_1,uint param_2,int param_3,uchar **param_4)

{
  SegmentallyGetID3Pic(this,param_1,param_2,param_3,param_4);
  return;
}
