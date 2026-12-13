// 功能：功能未能确认；函数体调用了 FUN_0027a4b8。
// 名称：FUN_00282244
// 地址：0x282244
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00282244(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0x718) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x718);
  }
  FUN_0027a4b8(*(undefined4 *)(param_1 + 0x254),**(undefined4 **)(param_1 + 0x720),uVar1,param_2,
               param_3,*(undefined4 *)(param_1 + 0x1738),*(undefined4 *)(param_1 + 0x1780),
               *(undefined4 *)(param_1 + 0x1660));
  return;
}
