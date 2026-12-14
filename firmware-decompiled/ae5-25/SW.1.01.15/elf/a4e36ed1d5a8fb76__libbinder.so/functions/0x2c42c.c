// 功能：实现 becomeContextManager：处理相关业务逻辑；调用 android::ProcessState::becomeContextManager、Mutex::lock、ioctl、__errno_location、strerror，使用字符串 "ProcessState"，根据条件分支处理，读写参数对象字段。
// 名称：becomeContextManager
// 地址：0x2c42c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::becomeContextManager(bool (*)(android::String16 const&,
   android::sp<android::IBinder> const&, void*), void*) */

ProcessState __thiscall
android::ProcessState::becomeContextManager
          (ProcessState *this,_func_bool_String16_ptr_sp_ptr_void_ptr *param_1,void *param_2)

{
  ProcessState PVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  Mutex *local_20;
  _func_bool_String16_ptr_sp_ptr_void_ptr *local_1c;
  void *pvStack_18;

  PVar1 = this[0x38];
  if ((_func_bool_String16_ptr_sp_ptr_void_ptr *)(uint)(byte)PVar1 ==
      (_func_bool_String16_ptr_sp_ptr_void_ptr *)0x0) {
    local_20 = (Mutex *)(this + 0xc);
    local_1c = param_1;
    pvStack_18 = param_2;
    Mutex::lock(local_20);
    *(_func_bool_String16_ptr_sp_ptr_void_ptr **)(this + 0x3c) = param_1;
    *(void **)(this + 0x40) = param_2;
    local_1c = (_func_bool_String16_ptr_sp_ptr_void_ptr *)(uint)(byte)PVar1;
    iVar2 = ioctl(*(int *)(this + 4),0x40046207,&local_1c);
    if (iVar2 == 0) {
      this[0x38] = (ProcessState)0x1;
    }
    else if (iVar2 == -1) {
      *(undefined4 *)(this + 0x3c) = 0;
      *(undefined4 *)(this + 0x40) = 0;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"ProcessState","Binder ioctl to become context manager failed: %s\n",
                          pcVar4);
    }
    Mutex::Autolock::~Autolock((Autolock *)&local_20);
  }
  return this[0x38];
}
