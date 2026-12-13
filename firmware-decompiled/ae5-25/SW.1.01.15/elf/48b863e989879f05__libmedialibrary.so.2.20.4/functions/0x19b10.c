// 功能：构造 PlaylistImpl 对象。
// 名称：PlaylistImpl
// 地址：0x19b10
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019b70) */
/* media_library::PlaylistImpl::PlaylistImpl(std::shared_ptr<media_library::iAP2MediaPlaylistImpl>&,
   char*, unsigned int) */

PlaylistImpl * __thiscall
media_library::PlaylistImpl::PlaylistImpl
          (PlaylistImpl *this,shared_ptr *param_1,char *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  ulonglong *__s;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  byte local_98 [132];

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  *(uint *)(this + 0xc) = param_3;
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    __s = malloc(param_3 << 3);
    *(ulonglong **)(this + 8) = __s;
    if (__s == (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mIds","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x15f,
                    "media_library::PlaylistImpl::PlaylistImpl(std::shared_ptr<media_library::iAP2MediaPlaylistImpl>&, char*, unsigned int)"
                   );
    }
    memset(__s,0,param_3 << 3);
    while (*param_2 != 0) {
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      memset(local_98 + 4,0,0x7c);
      pbVar7 = (byte *)(param_2 + 0x81);
      bVar2 = false;
      pbVar5 = local_98;
      pbVar6 = (byte *)param_2;
      while( true ) {
        param_2 = (char *)(pbVar6 + 1);
        bVar1 = *pbVar6;
        if (((bVar1 == 0x2c) || ((bVar1 & 0xdf) == 0)) || ((byte *)param_2 == pbVar7)) break;
        bVar2 = true;
        *pbVar5 = bVar1;
        pbVar5 = pbVar5 + 1;
        pbVar6 = (byte *)param_2;
      }
      if (bVar2) {
        uVar8 = strtoull((char *)local_98,(char **)0x0,0);
        *__s = uVar8;
        __s = __s + 1;
      }
    }
  }
  return this;
}
