// 功能：功能未能确认；可见对 __assert_fail、atoi 的调用。
// 名称：scanPlaylistTable
// 地址：0x1b344
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::scanPlaylistTable(void*, char**, int, int) */

undefined4 media_library::scanPlaylistTable(void *param_1,char **param_2,int param_3,int param_4)

{
  uint uVar1;
  PlaylistImpl *this;
  int iVar2;
  undefined1 auStack_38 [4];
  char **local_34;
  undefined4 local_30;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2c [8];

  local_34 = param_2;
  if (param_3 + 1 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m < INT_MAX","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0xec,
                  "int media_library::scanPlaylistTable(void*, char**, int, int)");
  }
  for (iVar2 = 1; iVar2 < param_3 + 1; iVar2 = iVar2 + 1) {
    local_34 = local_34 + 9;
    local_30 = 0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
    __shared_count<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,char**&>
              (a_Stack_2c,(shared_ptr *)&local_30,auStack_38,&local_34);
    uVar1 = atoi(local_34[7]);
    this = operator_new(0x10);
    PlaylistImpl::PlaylistImpl(this,(shared_ptr *)&local_30,local_34[8],uVar1);
    iAP2PlaylistGroupImpl::addPlaylistImpl(param_1,this);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2c);
  }
  return 0;
}
