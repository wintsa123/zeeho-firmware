// 功能：功能未能确认；可见对 __dynamic_cast、__assert_fail 的调用。
// 名称：destoryMediaItemGroup
// 地址：0x193f8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::destoryMediaItemGroup(media_library::iAP2MediaItemGroup*) */

void media_library::MediaLibDBImpl::destoryMediaItemGroup(iAP2MediaItemGroup *param_1)

{
  int *piVar1;
  int in_r1;

  if (in_r1 != 0) {
    piVar1 = (int *)__dynamic_cast();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00019438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("itrmGroupImpl","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x330,
                "virtual void media_library::MediaLibDBImpl::destoryMediaItemGroup(media_library::iAP2MediaItemGroup*)"
               );
}
