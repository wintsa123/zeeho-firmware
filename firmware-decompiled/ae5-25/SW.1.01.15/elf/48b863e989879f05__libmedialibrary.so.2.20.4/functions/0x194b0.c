// 功能：实现 destoryPlaylistGroup：中止执行流程或报告断言失败；调用 media_library::MediaLibDBImpl::destoryPlaylistGroup、__assert_fail、__dynamic_cast，使用字符串 "group"，根据条件分支处理，返回处理结果。
// 名称：destoryPlaylistGroup
// 地址：0x194b0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::destoryPlaylistGroup(media_library::iAP2PlaylistGroup*) */

void media_library::MediaLibDBImpl::destoryPlaylistGroup(iAP2PlaylistGroup *param_1)

{
  int *piVar1;
  int in_r1;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("group","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x396,
                  "virtual void media_library::MediaLibDBImpl::destoryPlaylistGroup(media_library::iAP2PlaylistGroup*)"
                 );
  }
  piVar1 = (int *)__dynamic_cast();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000194f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))();
  return;
}
