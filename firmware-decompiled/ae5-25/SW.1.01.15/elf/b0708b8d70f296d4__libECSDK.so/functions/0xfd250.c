// 功能：实现 stop：清理、释放相关资源或注销对象；调用 CarbitECSDK::PXC::stop、ecLog、ECContext::setAppReported，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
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
