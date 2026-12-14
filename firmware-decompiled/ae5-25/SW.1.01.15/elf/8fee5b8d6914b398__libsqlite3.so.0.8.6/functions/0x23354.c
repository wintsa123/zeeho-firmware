// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d574，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023354
// 地址：0x23354
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023354(int param_1)

{
  if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
    return;
  }
  return;
}
