// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a03c、FUN_ram_02e6a0a8、FUN_ram_02e6a23e，根据条件分支处理。
// 名称：FUN_ram_02e46a46
// 地址：0x2e46a46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46a46(int *param_1)

{
  if (*param_1 != 0) {
    FUN_ram_02e6a03c(param_1[2]);
  }
  if (param_1[0xf] != 0) {
    FUN_ram_02e6a0a8(param_1[0x12]);
  }
  FUN_ram_02e6a23e(param_1);
  return;
}
