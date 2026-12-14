// 功能：内部函数：作为内部辅助例程执行数据处理；调用 unlink，根据条件分支处理。
// 名称：FUN_000250f4
// 地址：0x250f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000250f4(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
