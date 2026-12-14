// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00012470，根据条件分支处理。
// 名称：FUN_000126cc
// 地址：0x126cc
// 组件：dbus-send
// 反编译器：Ghidra 12.2

void FUN_000126cc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00012470();
  return;
}
