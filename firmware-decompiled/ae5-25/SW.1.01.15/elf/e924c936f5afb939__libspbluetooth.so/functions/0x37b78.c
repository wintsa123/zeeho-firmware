// 功能：实现 establishCallback：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::establishCallback、BTCallbackThread::getCbkHandler、__android_log_print、operator_new、BlueToothCallback::BlueToothCallback，使用字符串 "SPBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：establishCallback
// 地址：0x37b78
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::establishCallback() */

undefined4 __thiscall spbt::SPBlueToothImpl::establishCallback(SPBlueToothImpl *this)

{
  BTCallbackThread *pBVar1;
  BlueToothCallback *this_00;
  __pid_t _Var2;
  undefined4 uVar3;
  BlueToothCallback *local_20;
  sp<spbt::IBlueToothCallback> asStack_1c [8];

  BTCallbackThread::getCbkHandler();
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth proxy object is not prepared properly!\n"
                        ,"establishCallback",299);
    uVar3 = 1;
  }
  else {
    if (local_20 == (BlueToothCallback *)0x0) {
      this_00 = operator_new(0x18);
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(this_00 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(this_00 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(this_00 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(this_00 + 0x10) = 0;
      *(undefined4 *)(this_00 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      BlueToothCallback::BlueToothCallback(this_00);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      if (local_20 != (BlueToothCallback *)0x0) {
        android::RefBase::decStrong(local_20 + *(int *)(*(int *)local_20 + -0xc));
      }
      pBVar1 = gpCbkThread;
      local_20 = this_00;
      android::sp<spbt::IBlueToothCallback>::sp(asStack_1c,(sp *)&local_20);
      BTCallbackThread::setCbkHandler(pBVar1,asStack_1c);
      android::sp<spbt::IBlueToothCallback>::~sp(asStack_1c);
      _Var2 = getpid();
      *(__pid_t *)(this + 0x10) = _Var2;
      __android_log_print(4,"SPBlueTooth","[%s:%d] get pid value:%d.\n","establishCallback",0x13f,
                          _Var2);
      (**(code **)(**(int **)(this + 8) + 0x18))
                (*(int **)(this + 8),*(undefined4 *)(this + 0x10),
                 (sp<spbt::IBlueToothCallback> *)&local_20);
    }
    uVar3 = 0;
  }
  android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_20);
  return uVar3;
}
