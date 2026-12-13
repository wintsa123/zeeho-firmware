// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_000755b0
// 地址：0x755b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000755b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Device Password ID (%d)",param_2,param_4,param_4);
  FUN_00075350(param_1,0x1012);
  FUN_00075350(param_1,2);
  FUN_00075350(param_1,param_2);
  return 0;
}
