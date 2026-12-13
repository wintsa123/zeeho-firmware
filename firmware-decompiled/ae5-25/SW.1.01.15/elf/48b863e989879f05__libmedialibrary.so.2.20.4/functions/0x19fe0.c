// 功能：构造 iAP2MediaPlaylistImpl 对象。
// 名称：iAP2MediaPlaylistImpl
// 地址：0x19fe0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaPlaylistImpl::iAP2MediaPlaylistImpl(char**) */

iAP2MediaPlaylistImpl * __thiscall
media_library::iAP2MediaPlaylistImpl::iAP2MediaPlaylistImpl
          (iAP2MediaPlaylistImpl *this,char **param_1)

{
  int iVar1;
  ulonglong uVar2;

  *(undefined ***)this = &PTR__iAP2MediaPlaylistImpl_0002ed88;
  *(undefined4 *)(this + 8) = 0x7f;
  uVar2 = strtoull(*param_1,(char **)0x0,0);
  *(ulonglong *)(this + 0x10) = uVar2;
  strncpy((char *)(this + 0x18),param_1[1],0x100);
  uVar2 = strtoull(param_1[2],(char **)0x0,0);
  *(ulonglong *)(this + 0x118) = uVar2;
  iVar1 = atoi(param_1[3]);
  *(int *)(this + 0x120) = iVar1;
  iVar1 = atoi(param_1[4]);
  *(undefined4 *)(this + 0x128) = 0;
  *(int *)(this + 0x124) = iVar1;
  iVar1 = atoi(param_1[6]);
  *(int *)(this + 300) = iVar1;
  return this;
}
