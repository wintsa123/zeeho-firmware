// 功能：功能未能确认；函数体调用了 FUN_00073cfc。
// 名称：FUN_00073d58
// 地址：0x73d58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00073d58(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;

  *param_1 = param_2;
  uVar1 = FUN_00073cfc(param_2);
  *(undefined1 *)(param_1 + 1) = uVar1;
  return param_1;
}
