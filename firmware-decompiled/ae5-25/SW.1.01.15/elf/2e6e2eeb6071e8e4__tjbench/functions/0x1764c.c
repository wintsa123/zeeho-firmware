// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000173be，根据条件分支处理。
// 名称：FUN_0001764c
// 地址：0x1764c
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_0001764c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000173be();
  return;
}
