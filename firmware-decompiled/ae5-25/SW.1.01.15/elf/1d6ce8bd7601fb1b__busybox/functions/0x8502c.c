// 功能：功能未能确认；函数体调用了 FUN_0009c91e、FUN_0008a560。
// 名称：FUN_0008502c
// 地址：0x8502c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008502c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 *puVar2;
  int unaff_r5;

  FUN_0009c91e(&DAT_000d9000,"Assertion failed: %s (%s: %s: %d)\n",param_1,param_2,param_4,param_3,
               param_3);
  FUN_0008a560(0);
  uVar1 = FUN_00084fbc();
  *(undefined4 *)(unaff_r5 + 0x68) = extraout_r2;
  puVar2 = (undefined4 *)&DAT_000d9000;
  while (&DAT_000d8ffc < puVar2) {
    puVar2 = puVar2 + -1;
    uVar1 = (*(code *)*puVar2)();
  }
  return uVar1;
}
