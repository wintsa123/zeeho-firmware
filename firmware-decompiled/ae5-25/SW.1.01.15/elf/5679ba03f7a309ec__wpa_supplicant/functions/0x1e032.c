// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ae4，使用字符串 "CTRL-EVENT-NETWORK-ADDED %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e032
// 地址：0x1e032
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e032(int *param_1,int param_2)

{
  if (((param_1[0x2b1] == 0) && (*(int *)(param_2 + 0x2b8) == 0)) &&
     (*(int **)(*param_1 + 0x68) != param_1)) {
    FUN_00020ae4(param_1,3,"CTRL-EVENT-NETWORK-ADDED %d",*(undefined4 *)(param_2 + 8));
    return;
  }
  return;
}
