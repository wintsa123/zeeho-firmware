// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000257a0、FUN_000d3d3c、free，使用字符串 "Cancelling authentication timeout"，并访问全局量 LAB_000cae44_1，读写参数对象字段。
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
