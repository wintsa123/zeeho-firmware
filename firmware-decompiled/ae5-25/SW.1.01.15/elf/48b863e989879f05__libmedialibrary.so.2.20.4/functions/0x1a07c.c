// 功能：实现 selectPlaylist：查询、读取或获取所需数据；调用 media_library::MediaLibDBImpl::selectPlaylist、operator_new、iAP2PlaylistGroupImpl::iAP2PlaylistGroupImpl、db_playlist_select，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：selectPlaylist
// 地址：0x1a07c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::selectPlaylist(unsigned long long) */

iAP2PlaylistGroupImpl * media_library::MediaLibDBImpl::selectPlaylist(ulonglong param_1)

{
  iAP2PlaylistGroupImpl *this;
  int iVar1;
  iAP2PlaylistGroupImpl *piVar2;

  this = operator_new(0x24);
  iAP2PlaylistGroupImpl::iAP2PlaylistGroupImpl(this);
  iVar1 = db_playlist_select(*(undefined4 *)((int)param_1 + 0x128));
  piVar2 = this;
  if (iVar1 != 0) {
    piVar2 = (iAP2PlaylistGroupImpl *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return piVar2;
}
