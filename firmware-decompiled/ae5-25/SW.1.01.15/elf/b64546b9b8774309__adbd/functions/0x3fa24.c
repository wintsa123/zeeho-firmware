// 功能：功能未能确认；函数体调用了 FUN_0003fa50。
// 名称：FUN_0003fa24
// 地址：0x3fa24
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fa24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0003fa50(param_1,param_2,&uStack_8);
  return uVar1;
}
