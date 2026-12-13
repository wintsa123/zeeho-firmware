// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_000758a4
// 地址：0x758a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000758a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Registrar Nonce",param_3,param_4,param_4);
  FUN_00075350(param_2,0x1039);
  FUN_00075350(param_2,0x10);
  FUN_00075388(param_2,param_1 + 0x46,0x10);
  return 0;
}
