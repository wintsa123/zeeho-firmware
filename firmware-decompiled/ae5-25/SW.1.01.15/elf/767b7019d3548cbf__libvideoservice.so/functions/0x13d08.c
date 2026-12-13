// 功能：VideoDecoderService：销毁 Callee。
// 名称：destroyCallee
// 地址：0x13d08
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::destroyCallee(Callee*) */

void __thiscall VideoDecoderService::destroyCallee(VideoDecoderService *this,Callee *param_1)

{
  LogPrint("<1>[xxxxxxxxxx][%s %s %s %d] INF: ","","VideoDecoderService.cpp","destroyCallee",0x44,
           ".\n");
  if (param_1 == (Callee *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00013d3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
