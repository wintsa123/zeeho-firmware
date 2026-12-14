// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009de5c，根据条件分支处理。
// 名称：FUN_0009de66
// 地址：0x9de66
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009de66(undefined4 *param_1,int param_2)

{
  FUN_0009de5c();
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0009de7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
}
