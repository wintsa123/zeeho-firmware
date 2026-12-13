// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0005af80
// 地址：0x5af80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005af80(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_0005a5d0(param_1,0x15);
  FUN_0005a5de(param_1,(uint)*(byte *)(param_2 + 0x62b) * 6);
  FUN_0005a642(param_1,param_2 + 0x607,(uint)*(byte *)(param_2 + 0x62b) * 6);
  FUN_00020888(2,"P2P: * Service Hash",param_2 + 0x607,(uint)*(byte *)(param_2 + 0x62b) * 6);
  return;
}
