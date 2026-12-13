// 功能：功能未能确认；函数体调用了 FUN_00019d1c。
// 名称：FUN_0002a160
// 地址：0x2a160
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a160(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00019d1c(param_1,&DAT_0003b510,8,&__DT_PLTGOT,param_4);
  *param_2 = uVar1;
  return;
}
