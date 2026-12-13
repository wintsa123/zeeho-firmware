// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_000c4ba0
// 地址：0xc4ba0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c4ba0(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;

  param_1 = param_1 & param_3;
  uVar1 = param_3 & param_2;
  if (uVar1 > param_1) {
    FUN_000204c8(5,
                 "Configured VHT capability [%s] exceeds max value supported by the driver (%d > %d)"
                 ,param_5,uVar1 >> (param_4 & 0xff),param_1 >> (param_4 & 0xff),param_2,param_3);
  }
  return uVar1 <= param_1;
}
