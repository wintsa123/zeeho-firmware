// 功能：功能未能确认；函数体调用了 FUN_00025888、FUN_000204c8。
// 名称：FUN_0009fa20
// 地址：0x9fa20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009fa20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00025888(0,0,0x9ee59,*param_1,0,param_2,param_3);
  if (iVar1 == 1) {
    FUN_000204c8(2,"WPS: Reschedule immediate configuration reload");
    return;
  }
  return;
}
