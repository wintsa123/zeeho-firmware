// 功能：功能未能确认；函数体调用了 FUN_0005a5d0、FUN_0005a5de。
// 名称：FUN_0005ab78
// 地址：0x5ab78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005ab78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a5d0(param_1,0);
  FUN_0005a5de(param_1,1);
  FUN_0005a5d0(param_1,param_2);
  FUN_000204c8(2,"P2P: * Status: %d",param_2,param_4);
  return;
}
