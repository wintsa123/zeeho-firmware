// 功能：实现 FILE_SetSubtitleData：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetSubtitleData，操作全局量 LAB_00022b88，返回处理结果。
// 名称：FILE_SetSubtitleData
// 地址：0x2d27a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubtitleData(unsigned int, spfileplayer::_SUBT_FILELIST*) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubtitleData
          (FilePlayer *this,uint param_1,_SUBT_FILELIST *param_2)

{
  (*(code *)&LAB_00022b88)(param_1,param_2);
  return;
}
