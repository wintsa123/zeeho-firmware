// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0002bc1a。
// 名称：FUN_0002c3c0
// 地址：0x2c3c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002c3c0(undefined4 param_1,uint param_2)

{
  FUN_000204c8(2,"DPP: Status %d",param_2);
  FUN_0002bc1a(param_1,0x1000);
  FUN_0002bc1a(param_1,1);
  FUN_0002bc0c(param_1,param_2 & 0xff);
  return;
}
