// 功能：功能未能确认；可见对 __assert_fail、MediaItemImpl::MediaItemImpl 的调用。
// 名称：scanTable
// 地址：0x1a488
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::scanTable(void*, char**, int, int) */

undefined4 media_library::scanTable(void *param_1,char **param_2,int param_3,int param_4)

{
  MediaItemImpl *this;
  int iVar1;

  if (param_3 + 1 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m < INT_MAX","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0xdf,
                  "int media_library::scanTable(void*, char**, int, int)");
  }
  for (iVar1 = 1; iVar1 < param_3 + 1; iVar1 = iVar1 + 1) {
    this = operator_new(0x680);
    MediaItemImpl::MediaItemImpl(this,param_2 + iVar1 * 0x1c);
    iAP2MediaItemGroupImpl::addMediaItem(param_1);
  }
  return 0;
}
