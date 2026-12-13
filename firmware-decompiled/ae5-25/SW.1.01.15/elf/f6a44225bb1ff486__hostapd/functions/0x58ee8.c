// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00058ee8
// 地址：0x58ee8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058ee8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_2 + 0x40) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x40) + 0x14))();
  }
  FUN_00070728(param_1,param_2);
  FUN_00033dac(*(undefined4 *)(param_2 + 0x4c));
  free(*(void **)(param_2 + 0xbc));
  FUN_00033dac(*(undefined4 *)(param_2 + 0xc4));
  FUN_00033632(param_2,200,extraout_r2,param_4);
  return;
}
