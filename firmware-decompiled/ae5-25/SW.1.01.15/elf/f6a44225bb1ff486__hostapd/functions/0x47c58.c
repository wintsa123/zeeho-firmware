// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cb_put、FUN_00047ba8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047c58
// 地址：0x47c58
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00047c58(int param_1)

{
  nl_cb_put(*(undefined4 *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  FUN_00047ba8(param_1 + 0x5c,1);
  return;
}
