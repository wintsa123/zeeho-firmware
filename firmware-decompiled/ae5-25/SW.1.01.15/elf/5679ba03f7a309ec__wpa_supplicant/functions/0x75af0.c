// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_00075af0
// 地址：0x75af0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075af0(undefined4 param_1,undefined1 *param_2)

{
  FUN_000204c8(2,"WPS:  * MAC Address (%02x:%02x:%02x:%02x:%02x:%02x)",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_00075350(param_1,0x1020);
  FUN_00075350(param_1,6);
  FUN_00075388(param_1,param_2,6);
  return 0;
}
