// 功能：功能未能确认；可见对 gen_kill_estimator、gen_new_estimator 的调用。
// 名称：gen_replace_estimator
// 地址：0xc0621dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_replace_estimator
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  gen_kill_estimator(param_1,param_3);
  gen_new_estimator(param_1,param_2,param_3,param_4);
  return;
}
