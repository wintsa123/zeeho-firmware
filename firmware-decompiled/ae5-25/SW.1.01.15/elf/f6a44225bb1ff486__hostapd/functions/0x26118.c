// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000394f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026118
// 地址：0x26118
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026118(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xe4) + 8) = param_2;
  FUN_000394f4();
  return;
}
