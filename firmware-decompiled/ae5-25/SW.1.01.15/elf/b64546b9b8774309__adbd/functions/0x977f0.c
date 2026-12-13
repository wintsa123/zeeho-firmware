// 功能：功能未能确认；函数体调用了 FUN_0003e53e、FUN_0003d8b0。
// 名称：FUN_000977f0
// 地址：0x977f0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000977f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_48 [64];

  uVar1 = FUN_0003e53e();
  FUN_0003d8b0(auStack_48,uVar1);
  FUN_0003df08(auStack_48,0x6a,0,param_3);
  uVar1 = FUN_0003fa24(auStack_48,&DAT_000cbc20,param_1);
  return uVar1;
}
