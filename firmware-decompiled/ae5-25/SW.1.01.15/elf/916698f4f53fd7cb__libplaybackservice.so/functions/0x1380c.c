// 功能：PlayerService：销毁 Callee。
// 名称：destroyCallee
// 地址：0x1380c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::destroyCallee(Callee*) */

void __thiscall PlayerService::destroyCallee(PlayerService *this,Callee *param_1)

{
  if (param_1 == (Callee *)0x0) {
    return;
  }
  if (*(code **)(*(int *)param_1 + 4) == Callee::~Callee) {
    operator_delete(param_1,4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00013828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
