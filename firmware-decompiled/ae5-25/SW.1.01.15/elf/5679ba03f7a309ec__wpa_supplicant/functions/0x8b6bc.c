// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d64、FUN_000257a0、FUN_000256e6，使用字符串 "setting session timeout to %d seconds"，读写参数对象字段。
// 名称：FUN_0008b6bc
// 地址：0x8b6bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008b6bc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00020d64(param_1,param_2 + 8,1,1,"setting session timeout to %d seconds",param_3,param_3);
  FUN_000257a0(0x8c69d,param_1,param_2);
  FUN_000256e6(param_3,0,0x8c69d,param_1,param_2);
  return;
}
