// 功能：功能未能确认；检查条件 param_2 == 0x12。
// 名称：FUN_00023b90
// 地址：0x23b90
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00023b90(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x12) {
    iVar2 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM",param_3);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
      if (iVar2 == 0) goto LAB_00023c00;
      uVar1 = 0xb;
      *param_1 = &LAB_00023a10_1;
    }
    else {
      uVar1 = 0xb;
      *param_1 = &LAB_00023a30_1;
    }
  }
  else {
    if (param_2 == 0x1b) {
      param_1[2] = 0xb;
      *param_1 = &LAB_0002359c_1;
      return 0xc;
    }
    if (param_2 == 0xf) {
      return 0xb;
    }
    if (param_1[4] != 0 || param_2 != 0x1c) {
LAB_00023c00:
      *param_1 = &LAB_00023328_1;
      return 0xffffffff;
    }
    uVar1 = 0x3b;
  }
  return uVar1;
}
