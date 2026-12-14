// 功能：实现 FILE_GetFileAudioAttribute：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetFileAudioAttribute，操作全局量 LAB_000233e0，返回处理结果。
// 名称：FILE_GetFileAudioAttribute
// 地址：0x2d22a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetFileAudioAttribute(unsigned int, unsigned int,
   spfileplayer::_PE_FILE_AudioAttribute_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetFileAudioAttribute
          (FilePlayer *this,uint param_1,uint param_2,_PE_FILE_AudioAttribute_t *param_3)

{
  (*(code *)&LAB_000233e0)(param_1,param_2,param_3);
  return;
}
