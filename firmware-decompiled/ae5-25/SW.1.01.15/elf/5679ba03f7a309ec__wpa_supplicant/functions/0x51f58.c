// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cac20、FUN_00020a34、FUN_00050934，使用字符串 "P2P: Failed to get scan results - try to cont…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051f58
// 地址：0x51f58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051f58(int *param_1)

{
  if (param_1[0x31e] != 0) {
    param_1[0x31e] = 0;
    FUN_000cac20();
  }
  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_00020a34(param_1,2,"P2P: Failed to get scan results - try to continue");
    FUN_00050934(param_1);
    return;
  }
  return;
}
