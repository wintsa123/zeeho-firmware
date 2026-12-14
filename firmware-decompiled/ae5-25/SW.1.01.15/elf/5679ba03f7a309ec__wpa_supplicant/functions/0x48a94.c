// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_000256e6，使用字符串 "P2P: Reject group formation due to WPS provis…"，读写参数对象字段。
// 名称：FUN_00048a94
// 地址：0x48a94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048a94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"P2P: Reject group formation due to WPS provisioning failure",param_3,param_4,
               param_1,param_2);
  FUN_000257a0(0x4944d,param_1[5],0);
  FUN_000256e6(0,0,0x4944d,param_1[5],0);
  *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) & 0xfd;
  return;
}
