// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000762b0
// 地址：0x762b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000762b0(int param_1,undefined4 param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = (uint)*(byte *)(param_1 + 0x54);
  }
  FUN_000204c8(2,"WPS:  * RF Bands (%x)",param_3,param_1,param_1);
  FUN_00075350(param_2,0x103c);
  FUN_00075350(param_2,1);
  FUN_00075362(param_2,param_3);
  return 0;
}
