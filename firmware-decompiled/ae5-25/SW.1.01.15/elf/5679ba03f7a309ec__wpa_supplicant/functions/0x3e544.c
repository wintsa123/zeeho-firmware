// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0003e0e4。
// 名称：FUN_0003e544
// 地址：0x3e544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003e544(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  FUN_000204c8(2,"TDLS: Sending error to %02x:%02x:%02x:%02x:%02x:%02x (action=%u status=%u)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_6);
  FUN_0003e0e4(param_1,param_2,param_3,param_4,param_6,0,param_5,0,0);
  return;
}
