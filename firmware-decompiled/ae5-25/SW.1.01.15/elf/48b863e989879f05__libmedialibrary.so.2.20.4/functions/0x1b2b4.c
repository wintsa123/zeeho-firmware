// 功能：实现 playlistSelectCallback：中止执行流程或报告断言失败；调用 media_library::playlistSelectCallback、__assert_fail、std::allocator<media_library::iAP2MediaPlaylistImpl>,char**&>、atoi、operator_new，使用字符串 "para"，根据条件分支处理，返回处理结果。
// 名称：playlistSelectCallback
// 地址：0x1b2b4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::playlistSelectCallback(void*, int, char**, char**) */

undefined4
media_library::playlistSelectCallback(void *param_1,int param_2,char **param_3,char **param_4)

{
  uint uVar1;
  PlaylistImpl *this;
  undefined4 uVar2;
  char **local_2c [2];
  undefined1 auStack_24 [4];
  undefined4 local_20;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1c [4];

  local_2c[0] = param_3;
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("para","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0xf9,
                  "int media_library::playlistSelectCallback(void*, int, char**, char**)");
  }
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_20 = 0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
    __shared_count<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,char**&>
              (a_Stack_1c,(shared_ptr *)&local_20,auStack_24,local_2c);
    uVar1 = atoi(local_2c[0][7]);
    this = operator_new(0x10);
    PlaylistImpl::PlaylistImpl(this,(shared_ptr *)&local_20,local_2c[0][8],uVar1);
    iAP2PlaylistGroupImpl::addPlaylistImpl(param_1,this);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1c);
    uVar2 = 0;
  }
  return uVar2;
}
