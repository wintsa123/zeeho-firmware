// 功能：功能未能确认；引用 0x2000e4a0、0x2000e4a4；检查 param_3 < param_2。
// 名称：FUN_0803ec34
// 地址：0x803ec34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803ec34(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  *(uint *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0x10) = param_1;
  if (param_3 < param_2) {
    if ((param_3 < param_4) && (param_4 <= param_2)) {
      uVar1 = 1;
    }
    else {
      FUN_0803d8de(_DAT_2000e4a0,param_1 + 4,param_3,&DAT_2000e4a0,param_4);
      uVar1 = 0;
    }
  }
  else if (param_3 - param_4 < *(uint *)(param_1 + 0x18)) {
    FUN_0803d8de(_DAT_2000e4a4,param_1 + 4,param_3 - param_4,&DAT_2000e4a4,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
