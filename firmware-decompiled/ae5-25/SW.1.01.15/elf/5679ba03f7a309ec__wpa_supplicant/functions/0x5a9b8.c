// 功能：功能未能确认；函数体调用了 FUN_0005a5d0、FUN_0005a5de。
// 名称：FUN_0005a9b8
// 地址：0x5a9b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a9b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a5d0(param_1,6);
  FUN_0005a5de(param_1,5);
  FUN_0005a642(param_1,param_2,3);
  FUN_0005a5d0(param_1,param_3);
  FUN_0005a5d0(param_1,param_4);
  FUN_000204c8(2,"P2P: * Listen Channel: Regulatory Class %u Channel %u",param_3,param_4);
  return;
}
