// 功能：MediaLibDBImpl：移除 Playlist。
// 名称：removePlaylist
// 地址：0x19328
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::removePlaylist(unsigned long long) */

undefined4 media_library::MediaLibDBImpl::removePlaylist(ulonglong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = (int)param_1;
  iVar2 = db_playlist_remove(*(undefined4 *)(iVar1 + 0x128),(int)(param_1 >> 0x20));
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (0 < *(int *)(iVar1 + 0x124)) {
      *(int *)(iVar1 + 0x124) = *(int *)(iVar1 + 0x124) + -1;
    }
    uVar3 = 0;
  }
  return uVar3;
}
