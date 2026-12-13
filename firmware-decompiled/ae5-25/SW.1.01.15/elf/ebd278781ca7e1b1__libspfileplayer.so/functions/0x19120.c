// 功能：通过表中偏移 500 处的函数指针转发调用。
// 名称：TriggerCallbackFunction
// 地址：0x19120
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::TriggerCallbackFunction(int) */

void spfileplayer::SPFilePlayerImpl::TriggerCallbackFunction(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00019128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 500))();
  return;
}
