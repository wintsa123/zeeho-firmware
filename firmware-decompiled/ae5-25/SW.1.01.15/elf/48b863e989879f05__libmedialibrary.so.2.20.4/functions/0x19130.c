// 功能：MediaLibDBImpl：读取 Version。
// 名称：getVersion
// 地址：0x19130
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::getVersion() */

MediaLibDBImpl * __thiscall media_library::MediaLibDBImpl::getVersion(MediaLibDBImpl *this)

{
  int iVar1;
  MediaLibDBImpl *pMVar2;

  pMVar2 = this + 300;
  iVar1 = db_get_version(*(undefined4 *)(this + 0x128),pMVar2);
  if (iVar1 != 0) {
    pMVar2 = (MediaLibDBImpl *)0x0;
  }
  return pMVar2;
}
