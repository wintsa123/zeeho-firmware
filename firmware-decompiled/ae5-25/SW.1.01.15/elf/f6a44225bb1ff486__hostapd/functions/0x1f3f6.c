// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000234d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f3f6
// 地址：0x1f3f6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f3f6(int param_1)

{
  if (*(int *)(param_1 + 0x54c) == 0) {
    FUN_000234d0();
    return;
  }
  return;
}
