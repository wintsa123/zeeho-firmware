// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Flags、FUN_00075350，使用字符串 "WPS: * Authentication Type Flags (0x%x)"，返回处理结果。
// 名称：FUN_000758d8
// 地址：0x758d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000758d8(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"WPS:  * Authentication Type Flags (0x%x)",0x23);
  FUN_00075350(param_2,0x1004);
  FUN_00075350(param_2,2);
  FUN_00075350(param_2,0x23);
  return 0;
}
