// 功能：实现 FILE_SetSubTOSD_FontSize：检查条件或比较数据并返回判断结果；调用 spfileplayer::FilePlayer::FILE_SetSubTOSD_FontSize，操作全局量 LAB_00022d0c，返回处理结果。
// 名称：FILE_SetSubTOSD_FontSize
// 地址：0x2d282
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubTOSD_FontSize(unsigned int, int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubTOSD_FontSize(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022d0c)(param_1,param_2);
  return;
}
