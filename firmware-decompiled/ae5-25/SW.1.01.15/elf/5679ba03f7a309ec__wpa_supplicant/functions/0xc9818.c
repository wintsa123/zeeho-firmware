// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x108 处的操作。
// 名称：FUN_000c9818
// 地址：0xc9818
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9818(int param_1)

{
  FUN_00020a34(param_1,2,"Cancelling authentication timeout");
  FUN_000257a0(&LAB_000cae44_1,param_1,0);
  FUN_000d3d3c(param_1,param_1 + 0xdc);
  free(*(void **)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  return;
}
