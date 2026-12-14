// 功能：实现 FILE_CloseMetaDataFile：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseMetaDataFile，操作全局量 LAB_00022f54，返回处理结果。
// 名称：FILE_CloseMetaDataFile
// 地址：0x2d25c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseMetaDataFile(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_CloseMetaDataFile(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00022f54)(param_1);
  return;
}
