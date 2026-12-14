// 功能：为新请求调用调度器 set_request 回调，允许调度器初始化请求私有数据并返回处理结果；无回调时返回空。
// 名称：elv_set_request
// 地址：0xc0519864
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_set_request(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
