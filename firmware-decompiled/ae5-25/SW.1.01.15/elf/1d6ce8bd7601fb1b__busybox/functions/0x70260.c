// 功能：功能未能确认；函数体调用了 FUN_0009863a。
// 名称：FUN_00070260
// 地址：0x70260
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00070260(undefined4 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_000a750b;
  }
  FUN_0009863a(param_1,param_2,1);
  return;
}
