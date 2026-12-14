// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: Multi-AP extension value %02x"，读写参数对象字段。
// 名称：FUN_000764d8
// 地址：0x764d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000764d8(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + 0x8c) = (char)param_2;
  FUN_000204c8(2,"WPS: Multi-AP extension value %02x",param_2);
  return;
}
