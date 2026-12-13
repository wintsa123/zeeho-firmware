// 功能：MetaDataService：销毁 Callee。
// 名称：destroyCallee
// 地址：0x136ac
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::destroyCallee(Callee*) */

void __thiscall MetaDataService::destroyCallee(MetaDataService *this,Callee *param_1)

{
  if (param_1 == (Callee *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000136b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
