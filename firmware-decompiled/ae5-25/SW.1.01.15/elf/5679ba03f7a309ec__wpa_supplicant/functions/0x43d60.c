// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00043bac、FUN_00043bf8，使用字符串 "RSN: pre-authentication with %02x:%02x:%02x:%…"，读写参数对象字段。
// 名称：FUN_00043d60
// 地址：0x43d60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043d60(int param_1)

{
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
               "RSN: pre-authentication with %02x:%02x:%02x:%02x:%02x:%02x timed out",
               *(undefined1 *)(param_1 + 0x3d8),*(undefined1 *)(param_1 + 0x3d9),
               *(undefined1 *)(param_1 + 0x3da),*(undefined1 *)(param_1 + 0x3db),
               *(undefined1 *)(param_1 + 0x3dc),*(undefined1 *)(param_1 + 0x3dd));
  FUN_00043bac(param_1);
  FUN_00043bf8(param_1);
  return;
}
