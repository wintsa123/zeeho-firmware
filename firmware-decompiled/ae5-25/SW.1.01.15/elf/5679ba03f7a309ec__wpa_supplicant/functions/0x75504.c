// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_00075504
// 地址：0x75504
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075504(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Response Type (%d)",param_2,param_4,param_4);
  FUN_00075350(param_1,0x103b);
  FUN_00075350(param_1,1);
  FUN_00075362(param_1,param_2 & 0xff);
  return 0;
}
