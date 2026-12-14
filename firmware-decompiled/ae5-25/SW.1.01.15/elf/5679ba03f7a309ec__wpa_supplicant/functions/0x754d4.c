// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075350、FUN_00075362，使用字符串 "WPS: * Request Type"，返回处理结果。
// 名称：FUN_000754d4
// 地址：0x754d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000754d4(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Request Type",param_3,param_4,param_4);
  FUN_00075350(param_1,0x103a);
  FUN_00075350(param_1,1);
  FUN_00075362(param_1,param_2);
  return 0;
}
