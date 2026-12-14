// 功能：实现 VCD_ResetRootDirectory：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::VCD_ResetRootDirectory，操作全局量 LAB_000296d4，返回处理结果。
// 名称：VCD_ResetRootDirectory
// 地址：0x37558
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_ResetRootDirectory(char*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_ResetRootDirectory(DiscPlayer *this,char *param_1)

{
  (*(code *)&LAB_000296d4)(param_1);
  return;
}
