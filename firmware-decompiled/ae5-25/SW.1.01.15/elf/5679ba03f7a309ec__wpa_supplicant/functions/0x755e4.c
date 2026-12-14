// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Error、FUN_00075350，使用字符串 "WPS: * Configuration Error (%d)"，返回处理结果。
// 名称：FUN_000755e4
// 地址：0x755e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000755e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Configuration Error (%d)",param_2,param_4,param_4);
  FUN_00075350(param_1,0x1009);
  FUN_00075350(param_1,2);
  FUN_00075350(param_1,param_2);
  return 0;
}
