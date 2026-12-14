// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、ObserverThread::handleEvent、android::SortedVectorImpl::indexOf、FUN_000274ca、__android_log_assert，使用字符串 "event"，并访问全局量 DAT_0002c9ef，根据条件分支处理。
// 名称：FUN_00027684
// 地址：0x27684
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00027684(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int local_128;
  String8 aSStack_124 [4];
  undefined4 local_120;
  undefined4 local_11c [64];

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("event","FileSystemObserver.cpp",0xb1,
                  "void ObserverThread::handleEvent(inotify_event*)");
  }
  local_120 = *param_2;
  local_11c[0] = 0;
  iVar1 = android::SortedVectorImpl::indexOf((void *)(param_1 + 8));
  FUN_000274ca(local_11c);
  if (iVar1 < 0) {
    __android_log_assert
              (&DAT_0002c9ef,"FileSystemObserver","%s: key not found",
               "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = int; VALUE = android::sp<ObserverNode>]"
              );
    FUN_000274ca(local_11c);
    __cxa_end_cleanup();
  }
  FUN_0002745c(&local_128,*(int *)(param_1 + 0xc) + iVar1 * 8 + 4);
  if (local_128 != 0) {
    snprintf((char *)&local_120,0x100,"%s/%s",*(char **)(local_128 + 4),(char *)(param_2 + 4));
    if ((int)(param_2[1] << 0x17) < 0) {
      __android_log_print(4,"FileSystemObserver","[%s] add",&local_120);
      puVar3 = *(undefined4 **)(local_128 + 8);
      if (puVar3 != (undefined4 *)0x0) {
        pcVar4 = *(code **)*puVar3;
        android::String8::String8(aSStack_124,(char *)&local_120);
        (*pcVar4)(puVar3,aSStack_124);
        android::String8::~String8(aSStack_124);
      }
    }
    if ((int)(param_2[1] << 0x16) < 0) {
      __android_log_print(4,"FileSystemObserver","[%s] remove",&local_120);
      piVar2 = *(int **)(local_128 + 8);
      if (piVar2 != (int *)0x0) {
        pcVar4 = *(code **)(*piVar2 + 4);
        android::String8::String8(aSStack_124,(char *)&local_120);
        (*pcVar4)(piVar2,aSStack_124);
        android::String8::~String8(aSStack_124);
      }
    }
  }
  FUN_000274ca(&local_128);
  return;
}
