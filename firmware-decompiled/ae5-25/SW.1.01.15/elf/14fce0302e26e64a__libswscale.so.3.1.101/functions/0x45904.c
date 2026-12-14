// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00045676，根据条件分支处理。
// 名称：FUN_00045904
// 地址：0x45904
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00045904(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00045676();
  return;
}
