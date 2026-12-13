// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_00075938
// 地址：0x75938
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075938(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"WPS:  * Connection Type Flags");
  FUN_00075350(param_2,0x100d);
  FUN_00075350(param_2,1);
  FUN_00075362(param_2,1);
  return 0;
}
