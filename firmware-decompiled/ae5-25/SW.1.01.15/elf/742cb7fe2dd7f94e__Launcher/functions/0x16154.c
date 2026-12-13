// 功能：功能未能确认；可见对 SystemStartup::d_func、SystemStartupPrivate::_stageReady 的调用。
// 名称：FUN_00016154
// 地址：0x16154
// 组件：Launcher
// 反编译器：Ghidra 12.2

void FUN_00016154(SystemStartup *param_1,int param_2,int param_3,int param_4)

{
  SystemStartupPrivate *pSVar1;

  if (param_2 == 0) {
    if (param_3 == 2) {
      pSVar1 = (SystemStartupPrivate *)SystemStartup::d_func(param_1);
      SystemStartupPrivate::_stageReady(pSVar1,**(undefined4 **)(param_4 + 4));
    }
    else if (param_3 < 3) {
      if (param_3 == 0) {
        pSVar1 = (SystemStartupPrivate *)SystemStartup::d_func(param_1);
        SystemStartupPrivate::_startupSvcThread(pSVar1);
      }
      else if (param_3 == 1) {
        pSVar1 = (SystemStartupPrivate *)SystemStartup::d_func(param_1);
        SystemStartupPrivate::_exeSvcFinished(pSVar1);
      }
    }
  }
  return;
}
