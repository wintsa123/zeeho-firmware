// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_00083744
// 地址：0x83744
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083744(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (param_1 != 0) {
    if (-1 < param_2) {
      *(int *)(param_1 + 0x44) = param_2;
    }
    if (-1 < param_3) {
      *(int *)(param_1 + 0x60) = param_3;
    }
    if (-1 < param_4) {
      *(int *)(param_1 + 0x48) = param_4;
    }
    if (-1 < param_5) {
      *(int *)(param_1 + 0x4c) = param_5;
    }
  }
  return;
}
