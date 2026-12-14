// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000128c8，根据条件分支处理。
// 名称：FUN_00012b24
// 地址：0x12b24
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void FUN_00012b24(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000128c8();
  return;
}
