// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075f64。
// 名称：FUN_000760c8
// 地址：0x760c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000760c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Primary Device Type",param_3,param_4,param_4);
  FUN_00075f64(param_2,0x1054);
  FUN_00075f64(param_2,8);
  FUN_00075f76(param_2,param_1 + 0x1c,8);
  return 0;
}
