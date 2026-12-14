// 功能：实现 destoryMediaItemCollectionGroup：中止执行流程或报告断言失败；调用 media_library::MediaLibDBImpl::destoryMediaItemCollectionGroup、__dynamic_cast、__assert_fail，使用字符串 "GroupImpl"，根据条件分支处理，返回处理结果。
// 名称：destoryMediaItemCollectionGroup
// 地址：0x19454
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::destoryMediaItemCollectionGroup(media_library::MediaCollectionGroup*)
    */

void media_library::MediaLibDBImpl::destoryMediaItemCollectionGroup(MediaCollectionGroup *param_1)

{
  int *piVar1;
  int in_r1;

  if (in_r1 != 0) {
    piVar1 = (int *)__dynamic_cast();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00019494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("GroupImpl","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x338,
                "virtual void media_library::MediaLibDBImpl::destoryMediaItemCollectionGroup(media_library::MediaCollectionGroup*)"
               );
}
