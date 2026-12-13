// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00060950
// 地址：0x60950
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060950(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00054846(param_1,"Device Discoverability Request TX callback: success=%d",param_2);
  if (param_2 == 0) {
    FUN_00054886(param_1,2);
    FUN_000548e4(param_1,0,100000,param_4);
    return;
  }
  FUN_00054846(param_1,"GO acknowledged Device Discoverability Request - wait for response");
  return;
}
