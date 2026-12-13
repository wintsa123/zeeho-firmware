// 功能：功能未能确认；可见对 directStageReady、normalStageReady 的调用。
// 名称：_stageReady
// 地址：0x15924
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::_stageReady(SvcControl::ExeStage) */

void __thiscall SystemStartupPrivate::_stageReady(SystemStartupPrivate *this,int param_2)

{
  if (param_2 == 1) {
    directStageReady(this);
  }
  else if (param_2 == 2) {
    normalStageReady();
  }
  return;
}
