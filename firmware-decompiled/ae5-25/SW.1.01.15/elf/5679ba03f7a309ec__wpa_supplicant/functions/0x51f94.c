// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000cac20、FUN_00050934，使用字符串 "P2P: Ignore scan results"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051f94
// 地址：0x51f94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051f94(int *param_1)

{
  FUN_000204c8(2,"P2P: Ignore scan results");
  if (param_1[0x31e] != 0) {
    param_1[0x31e] = 0;
    FUN_000cac20();
  }
  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_00050934(param_1);
    return;
  }
  return;
}
