// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、android::Thread::Thread、android::SortedVectorImpl::SortedVectorImpl、inotify_init，使用字符串 "mFd > 0"，并访问全局量 PTR_FUN_00027260_1_00042d10，根据条件分支处理。
// 名称：FUN_00027670
// 地址：0x27670
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00027516) */
/* WARNING: Removing unreachable block (ram,0x00027510) */
/* WARNING: Removing unreachable block (ram,0x00027520) */

undefined4 * FUN_00027670(undefined4 *param_1,int param_2)

{
  int iVar1;
  char *__assertion;
  int iVar2;
  uint __line;
  int iVar3;
  int local_34;
  int local_30;
  undefined1 auStack_2c [8];

  android::RefBase::RefBase((RefBase *)(param_1 + 0x21));
  android::Thread::Thread((Thread *)(param_1 + 8),true);
  *param_1 = &PTR_FUN_00027260_1_00042d10;
  param_1[8] = &PTR_LAB_00027278_1_00042d40;
  param_1[0x21] = &PTR_LAB_00027268_1_00042d74;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 2),8,0);
  param_1[2] = &PTR_FUN_000270a4_1_00042c70;
  iVar1 = inotify_init();
  param_1[1] = iVar1;
  if (iVar1 < 1) {
    __line = 0x32;
    __assertion = "mFd > 0";
  }
  else {
    iVar1 = *(int *)(param_2 + 8);
    iVar3 = 0;
    while( true ) {
      if (iVar3 == iVar1) {
        return param_1;
      }
      FUN_0002745c(&local_34,*(int *)(param_2 + 4) + iVar3 * 8 + 4);
      iVar2 = inotify_add_watch(param_1[1],*(char **)(local_34 + 4),0x300);
      if (iVar2 < 1) break;
      local_30 = iVar2;
      FUN_0002745c(auStack_2c,&local_34);
      android::SortedVectorImpl::add((SortedVectorImpl *)(param_1 + 2));
      FUN_000274ca(auStack_2c);
      __android_log_print(3,"FileSystemObserver","watch [%s]",*(undefined4 *)(local_34 + 4));
      iVar3 = iVar3 + 1;
      FUN_000274ca(&local_34);
    }
    __line = 0x38;
    __assertion = "wfd > 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"FileSystemObserver.cpp",__line,
                "ObserverThread::ObserverThread(android::KeyedVector<android::String8, android::sp<ObserverNode> >&)"
               );
}
