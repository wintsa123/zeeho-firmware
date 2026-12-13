// 功能：功能未能确认；函数体调用了 FUN_0021e690、FUN_0021e7da。
// 名称：FUN_0021e760
// 地址：0x21e760
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0021e760(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [8];

  uVar1 = FUN_0021e690(param_2);
  uVar2 = FUN_0021e7da(param_2);
  FUN_0021f13e(auStack_1c,uVar2);
  FUN_0021f15a(param_1,uVar1,auStack_1c);
  FUN_00192d82(auStack_1c);
  uVar1 = FUN_0021e860(param_2);
  uVar2 = FUN_0021e888(param_2);
  uVar4 = *param_1;
  uVar3 = FUN_0019797c(param_1);
  uVar1 = FUN_0021f182(uVar1,uVar2,uVar4,uVar3);
  param_1[1] = uVar1;
  return param_1;
}
