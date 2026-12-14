// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a188，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a1b4
// 地址：0x2a1b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002a1b4(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  FUN_0002a188(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
  return;
}
