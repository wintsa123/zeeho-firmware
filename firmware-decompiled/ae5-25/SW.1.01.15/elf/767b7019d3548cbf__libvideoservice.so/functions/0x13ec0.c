// 功能：VideoRenderService：销毁 Callee。
// 名称：destroyCallee
// 地址：0x13ec0
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoRenderService::destroyCallee(Callee*) */

void __thiscall VideoRenderService::destroyCallee(VideoRenderService *this,Callee *param_1)

{
  if (param_1 == (Callee *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
