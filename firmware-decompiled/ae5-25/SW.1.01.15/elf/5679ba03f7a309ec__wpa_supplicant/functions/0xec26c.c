// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000ebfde，根据条件分支处理。
// 名称：FUN_000ec26c
// 地址：0xec26c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ec26c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000ebfde();
  return;
}
