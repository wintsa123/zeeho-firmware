// 功能：功能未能确认；函数体调用了 FUN_0005a5d0、FUN_0005a5de。
// 名称：FUN_0005aee8
// 地址：0x5aee8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005aee8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a5d0(param_1,0x10);
  FUN_0005a5de(param_1,0xd);
  FUN_0005a642(param_1,*param_2 + 0x84c,6);
  FUN_0005a5d0(param_1,1);
  FUN_0005a642(param_1,*param_2 + 0x84c,6,param_4);
  return;
}
