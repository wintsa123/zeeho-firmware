// 功能：通过表中偏移 0x1fc 处的函数指针转发调用。
// 名称：SetUnitTestFlowOnOff
// 地址：0x19134
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::SetUnitTestFlowOnOff(int) */

void spfileplayer::SPFilePlayerImpl::SetUnitTestFlowOnOff(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001913c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1fc))();
  return;
}
