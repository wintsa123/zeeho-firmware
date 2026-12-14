// 功能：实现 Get_PlaybackTime：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::Get_PlaybackTime，操作全局量 LAB_00022db8，返回处理结果。
// 名称：Get_PlaybackTime
// 地址：0x2d118
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Get_PlaybackTime(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::Get_PlaybackTime(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022db8)(param_1,param_2);
  return;
}
