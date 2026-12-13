// 功能：APPListener：处理 InputSelection 事件。
// 名称：onInputSelection
// 地址：0x275ba
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onInputSelection(int, int) */

void APPListener::onInputSelection(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000275c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x34))();
  return;
}
