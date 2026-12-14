// 功能：实现 DVDVR_ResetRootDirectory：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::DVDVR_ResetRootDirectory，操作全局量 LAB_00029828，返回处理结果。
// 名称：DVDVR_ResetRootDirectory
// 地址：0x376f4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_ResetRootDirectory(char*) */

void __thiscall spdiscplayer::DiscPlayer::DVDVR_ResetRootDirectory(DiscPlayer *this,char *param_1)

{
  (*(code *)&LAB_00029828)(param_1);
  return;
}
