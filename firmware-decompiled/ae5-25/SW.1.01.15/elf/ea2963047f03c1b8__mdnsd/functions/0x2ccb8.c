// 功能：功能未能确认；函数体调用了 FUN_0002a204。
// 名称：FUN_0002ccb8
// 地址：0x2ccb8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ccb8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(undefined1 **)(param_2 + 0x2a0) == &LAB_0002a3d0_1) || (*(short *)(param_2 + 0x270) == 6))
  {
    return 0;
  }
  uVar1 = FUN_0002a204(param_1,param_2 + 0x170);
  return uVar1;
}
