// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0005afb8，返回处理结果。
// 名称：FUN_0005af8c
// 地址：0x5af8c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005af8c(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)*param_1 + 0x20);
  if (UNRECOVERED_JUMPTABLE == webrtc::Agc::voice_probability) {
    return ((int *)*param_1)[0xe];
  }
                    /* WARNING: Could not recover jumptable at 0x0005afb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
