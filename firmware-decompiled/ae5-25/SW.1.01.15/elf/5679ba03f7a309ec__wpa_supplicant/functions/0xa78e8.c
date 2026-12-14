// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c。
// 名称：FUN_000a78e8
// 地址：0xa78e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a78e8(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
  }
  return;
}
