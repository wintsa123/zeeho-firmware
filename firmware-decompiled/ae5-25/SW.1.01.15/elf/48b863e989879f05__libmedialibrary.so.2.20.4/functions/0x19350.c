// 功能：MediaLibDBImpl：更新 Playlist。
// 名称：updatePlaylist
// 地址：0x19350
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::updatePlaylist(unsigned long long, unsigned int,
   spiap2::SPiAP2MediaPlaylist*, unsigned long long*, unsigned int) */

void media_library::MediaLibDBImpl::updatePlaylist
               (ulonglong param_1,uint param_2,SPiAP2MediaPlaylist *param_3,ulonglong *param_4,
               uint param_5)

{
  db_playlist_update(*(undefined4 *)((int)param_1 + 0x128));
  return;
}
