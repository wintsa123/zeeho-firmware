// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000caca2，读写参数对象字段。
// 名称：FUN_000caec0
// 地址：0xcaec0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000caec0(int param_1)

{
  *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x40;
  FUN_000caca2(param_1,1);
  return;
}
