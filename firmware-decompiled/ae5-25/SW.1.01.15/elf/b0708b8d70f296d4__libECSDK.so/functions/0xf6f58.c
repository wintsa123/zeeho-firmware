// 功能：功能未能确认；可见对 ecLog、ECContext::setMirrorLoop 的调用。
// 名称：stop
// 地址：0xf6f58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::stop() */

void __thiscall CarbitECSDK::Mirror::stop(Mirror *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x24))();
  ecLog(1,2,"INFO","[%s]stop",uVar1);
  this[5] = (Mirror)0x1;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance,false);
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0xc))();
    if (*(int **)(this + 8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 0xc))();
    if (*(int **)(this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xc) + 4))();
    }
    *(undefined4 *)(this + 0xc) = 0;
  }
  uVar1 = (**(code **)(*(int *)this + 0x24))(this);
  ecLog(1,2,"INFO","[%s]stop end",uVar1);
  return;
}
