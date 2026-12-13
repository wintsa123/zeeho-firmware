// 功能：功能未能确认；函数体调用了 FUN_000848be、FUN_00081616。
// 名称：FUN_00081f1e
// 地址：0x81f1e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081f1e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_14 [12];

  FUN_000848be(auStack_14,param_1);
  uVar1 = FUN_00081616(auStack_14,param_2,param_3,param_4);
  return uVar1;
}
