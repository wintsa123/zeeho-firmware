// 功能：查询请求在调度器中的前驱：调用队列当前调度器类型的 former_request 回调并返回结果，无回调时返回空。
// 名称：elv_former_request
// 地址：0xc0519854
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_former_request(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc051985c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
