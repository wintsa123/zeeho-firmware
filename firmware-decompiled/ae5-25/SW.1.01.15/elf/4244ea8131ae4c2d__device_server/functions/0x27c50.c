// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FileSystemObserver::add、FUN_0002730c、operator_new、FUN_00027328，使用字符串 "observer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027c50
// 地址：0x27c50
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00027c50(int param_1,String8 *param_2,undefined4 param_3,undefined4 param_4)

{
  String8 *pSVar1;
  pthread_mutex_t *__mutex;
  String8 *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __mutex = *(pthread_mutex_t **)(param_1 + 4);
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","FileSystemObserver.cpp",0xfb,
                  "void FileSystemObserver::add(const android::String8&, const android::sp<FileSystemObserverNotifier>&)"
                 );
  }
  FUN_0002730c((String8 *)&uStack_20,param_3,param_3,param_4,param_1);
  pSVar1 = operator_new(0x14);
  FUN_00027328(pSVar1,param_2,(String8 *)&uStack_20);
  local_24 = pSVar1;
  android::RefBase::incStrong(pSVar1 + *(int *)(*(int *)pSVar1 + -0xc));
  FUN_00026d6a((String8 *)&uStack_20);
  pthread_mutex_lock(__mutex);
  android::String8::String8((String8 *)&uStack_20,param_2);
  FUN_0002745c(&uStack_1c,&local_24);
  android::SortedVectorImpl::add(__mutex + 1);
  FUN_00027c3c((String8 *)&uStack_20);
  __android_log_print(3,"FileSystemObserver","add watch[%s]",*(undefined4 *)param_2);
  pthread_mutex_unlock(__mutex);
  FUN_000274ca(&local_24);
  return;
}
