// 功能：实现 FILE_ReleaseSection：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_ReleaseSection，操作全局量 LAB_0002306c，返回处理结果。
// 名称：FILE_ReleaseSection
// 地址：0x2d32a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ReleaseSection(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_ReleaseSection(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_0002306c)(param_1,param_2);
  return;
}
