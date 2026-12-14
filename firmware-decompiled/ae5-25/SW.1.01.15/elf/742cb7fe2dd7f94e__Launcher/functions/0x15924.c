// 功能：按执行阶段值分派启动流程：1 进入直接就绪流程，2 进入普通就绪流程。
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
