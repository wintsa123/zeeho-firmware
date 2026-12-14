// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、State、FUN_00077bbc、FUN_00020f7a，使用字符串 "WPS: * Wi-Fi Protected Setup State (%d)"。
// 名称：FUN_00077f88
// 地址：0x77f88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00077f88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  FUN_000204c8(2,"WPS:  * Wi-Fi Protected Setup State (%d)",*param_1,param_4,param_4);
  FUN_00077bbc(param_2,0x1044);
  FUN_00077bbc(param_2,1);
  uVar1 = *(undefined1 *)param_1;
  puVar2 = (undefined1 *)FUN_00020f7a(param_2,1);
  *puVar2 = uVar1;
  return 0;
}
