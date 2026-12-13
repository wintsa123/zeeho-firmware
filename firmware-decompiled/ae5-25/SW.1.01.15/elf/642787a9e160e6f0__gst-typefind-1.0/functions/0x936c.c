// 功能：功能未能确认；函数体调用了 FUN_0000929c。
// 名称：FUN_0000936c
// 地址：0x936c
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void FUN_0000936c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_4 != (undefined4 *)0x0) {
    uVar1 = FUN_0000929c(param_3);
    *param_4 = uVar1;
  }
  return;
}
