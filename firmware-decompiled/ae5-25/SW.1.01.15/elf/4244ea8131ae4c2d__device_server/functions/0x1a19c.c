// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、device::DeviceObserver::add、pthread_mutex_lock、android::String8::String8、FUN_0001a16c，使用字符串 "observer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a19c
// 地址：0x1a19c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001a19c(int param_1,String8 *param_2,undefined4 param_3,undefined4 param_4)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __mutex = *(pthread_mutex_t **)(param_1 + 4);
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (__mutex == (pthread_mutex_t *)0x0) {
    local_24 = (pthread_mutex_t *)param_2;
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","DeviceObserver.cpp",0x93,
                  "void device::DeviceObserver::add(const android::String8&, const android::sp<device::DeviceObserverNotifierItf>&)"
                 );
  }
  local_24 = __mutex;
  pthread_mutex_lock(__mutex);
  android::String8::String8((String8 *)&uStack_20,param_2);
  FUN_0001a16c(&uStack_1c,param_3);
  android::SortedVectorImpl::add(__mutex + 1);
  FUN_0001a188((String8 *)&uStack_20);
  __android_log_print(3,"DeviceObserver","add subsystem[%s]",*(undefined4 *)param_2);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
