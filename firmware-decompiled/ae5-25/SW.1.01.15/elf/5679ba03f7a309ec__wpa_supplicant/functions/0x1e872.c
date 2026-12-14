// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34，使用字符串 "BSS: Start scan result update %u"，读写参数对象字段。
// 名称：FUN_0001e872
// 地址：0x1e872
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e872(int param_1)

{
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
  FUN_00020a34(param_1,2,"BSS: Start scan result update %u");
  *(undefined4 *)(param_1 + 0x198) = 0;
  return;
}
