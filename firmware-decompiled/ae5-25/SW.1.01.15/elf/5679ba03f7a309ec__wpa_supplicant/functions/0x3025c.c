// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0003025c
// 地址：0x3025c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003025c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"DPP: I-Bootstrap Key Hash");
  FUN_000301cc(param_1,0x1001);
  FUN_000301cc(param_1,0x20);
  if (param_2 == 0) {
    return;
  }
  FUN_00030244(param_1,param_2,0x20,param_4);
  return;
}
