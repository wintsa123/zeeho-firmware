// 功能：功能未能确认；可见对 ecLog、ECContext::setAppReported 的调用。
// 名称：stop
// 地址：0xfd250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::stop() */

void __thiscall CarbitECSDK::PXC::stop(PXC *this)

{
  ecLog(1,2,"INFO","[PXC]stop: begin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 0x50) = 0;
  ecLog(1,2,"INFO","[PXC]stop: end");
  return;
}
