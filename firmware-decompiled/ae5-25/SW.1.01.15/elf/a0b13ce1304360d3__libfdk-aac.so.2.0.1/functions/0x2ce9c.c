// 功能：功能未能确认；函数体调用了 FUN_000a8ae8。
// 名称：FUN_0002ce9c
// 地址：0x2ce9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002ce9c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000a8ae8(*param_1);
  *param_1 = 0;
  return;
}
