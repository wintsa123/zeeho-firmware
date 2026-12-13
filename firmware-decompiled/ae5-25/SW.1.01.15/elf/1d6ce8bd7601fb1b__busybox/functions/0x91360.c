// 功能：功能未能确认；函数体调用了 FUN_000978a8。
// 名称：FUN_00091360
// 地址：0x91360
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_000978a8(param_1,10,param_3,param_4,param_4);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return;
}
