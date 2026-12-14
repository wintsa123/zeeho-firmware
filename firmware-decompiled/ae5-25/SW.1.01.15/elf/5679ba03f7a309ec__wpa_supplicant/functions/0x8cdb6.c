// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cda0、FUN_00020d64，使用字符串 "TKIP countermeasures ended"，读写参数对象字段。
// 名称：FUN_0008cdb6
// 地址：0x8cdb6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008cdb6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x568) = 0;
  FUN_0008cda0(param_1,0,param_3,param_4,param_1,param_2,param_3);
  FUN_00020d64(param_1,0,1,2,"TKIP countermeasures ended");
  return;
}
