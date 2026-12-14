// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000257a0，使用字符串 "Cancelling scan request"，并访问全局量 LAB_000d6bfc_1。
// 名称：FUN_000d58ac
// 地址：0xd58ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d58ac(undefined4 param_1)

{
  FUN_00020a34(param_1,2,"Cancelling scan request");
  FUN_000257a0(&LAB_000d6bfc_1,param_1,0);
  return;
}
