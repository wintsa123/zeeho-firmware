// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、device::DeviceObserver::remove、pthread_mutex_lock、android::String8::String8、android::SortedVectorImpl::remove，使用字符串 "observer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a238
// 地址：0x1a238
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001a238(int param_1,String8 *param_2)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_24;
  String8 aSStack_20 [4];
  undefined4 local_1c;

  __mutex = *(pthread_mutex_t **)(param_1 + 4);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","DeviceObserver.cpp",0x9f,
                  "void device::DeviceObserver::remove(const android::String8&)");
  }
  local_24 = __mutex;
  pthread_mutex_lock(__mutex);
  android::String8::String8(aSStack_20,param_2);
  local_1c = 0;
  android::SortedVectorImpl::remove(__mutex + 1);
  FUN_0001a188(aSStack_20);
  __android_log_print(3,"DeviceObserver","remove subsystem[%s]",*(undefined4 *)param_2);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
